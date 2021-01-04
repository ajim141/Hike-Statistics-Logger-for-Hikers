#include "LPC17xx.h"
#include "uart.h"
#include <string.h>
#include <stdio.h>
#include "lcd.h"
#include "gps.h"

int main()
{
	char str[32];
	char cnt[32];
	char gps_str[32];
	int count = 0;
	gps_data_t *neo;
	// lcd_init();
	// uart0_init(9600);
	uart3_init(9600);
	
	// lcd_puts(LCD_LINE1, "GPS to LCD");
	while(1) {
		count = uart3_gets(str);
		sprintf(cnt, "Length of string is: %d\r\n", count);
		// strcpy(str, "Hello UART0\r\n");
		uart3_puts(str);
		uart3_puts(cnt);
		// neo = router(str);
		// sprintf(gps_str, "Lat: %.2lf and Long: %.2lf", neo->latitude, neo->longitude);
		// lcd_puts(LCD_LINE1, gps_line1);
		// lcd_puts(LCD_LINE2, gps_line2);
		// uart3_puts(gps_str);
		// memset(str, 0, sizeof(str));
		// memset(cnt, 0, sizeof(cnt));
		delay_ms(1000);
	}
	return 0;
}

