#include "LPC17xx.h"
#include "uart.h"
#include "bmp.h"
#include <stdio.h>

float pressure, temperature, altitude;

char string[32];
int main()
{
	SystemInit();
	uart_init(9600);
	uart_puts("I2C BMP DEMO!\r\n");
	bmp_init();
	uart_puts("Reading values from BMP280.\r\n");
	while(1)
	{	
		
		bmp_read(&pressure, &temperature, &altitude);
		sprintf(string, "Pressure: %0.2lf Temperature: %0.2lf  Altitude: %0.2lf", pressure, temperature, altitude);
		uart_puts(string);
		uart_puts("\r\n");
		
		sw_delay(2000);
	}
}

