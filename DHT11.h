#ifndef __DHT11_H__
#define __DHT11_H__


void DHT11_delay_us(unsigned char n);
void DHT11_Start(void);
unsigned char DHT11_rec_byte();
void DHT11_Receive();
#endif