#include <REGX51.H>
#include "LCD1602.h"

sbit Date=P3^7;	//数据线
double Hum,Tem;
unsigned char rec_dat[9];	//储存数据

void DHT11_delay_us(unsigned char n)
{
	while(--n);
}

void DHT11_delay_ms(unsigned char z)
{
	unsigned int i,j;
	for(i=z;i>0;i--)
	{
		for(j=110;j>0;j--);
	}
}

/*
主机（单片机）发送起始信号：
1.主机先拉高date；
2.拉低date延时18ms;
3.拉高date并延时等待（通过此操作将单片机引脚设置为输入）。
*/
void DHT11_Start(void)
{
	Date=1;
	DHT11_delay_us(2);
	Date=0;
	DHT11_delay_ms(25);	//拉低19ms以上
	Date=1;
	DHT11_delay_us(30);	//拉高 延时 20-40us,取中间值30us
}
/*
接收八位二进制
*/
unsigned char DHT11_rec_byte()	//接收一个字节
{
	unsigned char i,dat=0;
	for(i=0;i<8;i++)
	{
		while(Date);	//等待进入低电平
		while(!Date);	//等待50us低电平过去 
		DHT11_delay_us(8);	//
		dat<<=1;	//移位（地位补零）使正确接收8位数据，数据为0时直接移位
		if(Date==1)	//数据为1时，使dat加1来接收数据1
		{
			dat+=1;
		}
		while(Date);	//等待数据线拉低
	}
	return dat;
}

/*
			接收40bit数据（具体的温湿度）
*/
void DHT11_Receive()	//接收40位的数据
{
	unsigned char R_H,R_L,T_H,T_L,RH,RL,TH,TL,revise;
	DHT11_Start();	//发送起始信号
	if(Date==0)
	{
		while(Date==0);	//等待拉高
		DHT11_delay_us(40);	//拉高后延时80us
		
		R_H=DHT11_rec_byte();	//接收湿度高八位
		R_L=DHT11_rec_byte();	//接收湿度低八位
		T_H=DHT11_rec_byte();	//接收温度高八位
		T_L=DHT11_rec_byte();	//接收温度低八位
		revise=DHT11_rec_byte();	//接收校正位
		
		DHT11_delay_us(25);	//结束
		
		if((R_H+R_L+T_H+T_L)==revise)	//校验是否正确
		{
			RH=R_H;
			RL=R_L;
			TH=T_H;
			TL=T_L;
		}
		
		/*数据处理，转换为字符，方便显示*/
		//湿度
		rec_dat[0]=RH;
		rec_dat[1]=RL;

		
		//温度
		rec_dat[2]=TH;
		rec_dat[3]=TL;

		
		Hum=rec_dat[0]+rec_dat[1]/100;
		Tem=rec_dat[2]+rec_dat[3]/100;
	}
		LCD_ShowNum(1,7,Hum,2);
		LCD_ShowNum(2,7,Tem,2);

}