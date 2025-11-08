#include "Delay.h"
#include <REGX51.H>

unsigned char MatrixKey()
{
    unsigned char KeyNumber=0;
    P3=0xFF;
    P3_0=0;
    if(P3_7 == 0){Delay(20);while(P1_7==0);Delay(20);KeyNumber=1;}
    if(P3_6 == 0){Delay(20);while(P1_6==0);Delay(20);KeyNumber=4;}
    if(P3_5 == 0){Delay(20);while(P1_5==0);Delay(20);KeyNumber=7;}
    if(P3_4 == 0){Delay(20);while(P1_4==0);Delay(20);KeyNumber=10;}

    P3=0xFF;
    P3_1=0;
    if(P3_7 == 0){Delay(20);while(P1_7==0);Delay(20);KeyNumber=2;}
    if(P3_6 == 0){Delay(20);while(P1_6==0);Delay(20);KeyNumber=5;}
    if(P3_5 == 0){Delay(20);while(P1_5==0);Delay(20);KeyNumber=8;}
//    if(P1_4 == 0){Delay(20);while(P1_4==0);Delay(20);KeyNumber=8;}

    P3=0xFF;
    P3_2=0;
    if(P3_7 == 0){Delay(20);while(P1_7==0);Delay(20);KeyNumber=3;}
    if(P3_6 == 0){Delay(20);while(P1_6==0);Delay(20);KeyNumber=6;}
    if(P3_5 == 0){Delay(20);while(P1_5==0);Delay(20);KeyNumber=9;}
//    if(P1_4 == 0){Delay(20);while(P1_4==0);Delay(20);KeyNumber=12;}

    P3=0xFF;
    P3_3=0;
    if(P3_7 == 0){Delay(20);while(P1_7==0);Delay(20);KeyNumber=11;}
//    if(P1_6 == 0){Delay(20);while(P1_6==0);Delay(20);KeyNumber=14;}
//    if(P1_5 == 0){Delay(20);while(P1_5==0);Delay(20);KeyNumber=15;}
    if(P3_4 == 0){Delay(20);while(P1_4==0);Delay(20);KeyNumber=12;}

  return KeyNumber;
	
}

