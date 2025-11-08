#include <REGX52.H>

void Timer0_Init(void)
{
	TMOD=0x01;
	TH0=0xFC;
	TL0=0x18;
	TF0=0;
	EA=1;
	ET0=1;
	TR0=1;
	
}