#include <xc.h>
#include "lcd.h"

#pragma config OSC = HS
#pragma config PWRT = OFF
#pragma config WDT = OFF
#pragma config DEBUG = OFF
#pragma config LVP = OFF

void delay(unsigned int itime);

#define R1 PORTBbits.RB0
#define R2 PORTBbits.RB1
#define R3 PORTBbits.RB2
#define R4 PORTBbits.RB3

#define C1 PORTBbits.RB4
#define C2 PORTBbits.RB5
#define C3 PORTBbits.RB6
#define C4 PORTBbits.RB7

unsigned char text1[] = {"SKNCOE"};
unsigned char text2[] = {"KEY PRESSED:"};

void main(void)
{
    TRISD = 0x00;
    TRISC = 0x00;

    ADCON1 = 0x0F;

    TRISBbits.TRISB0 = 1;
    TRISBbits.TRISB1 = 1;
    TRISBbits.TRISB2 = 1;
    TRISBbits.TRISB3 = 1;

    TRISBbits.TRISB4 = 0;
    TRISBbits.TRISB5 = 0;
    TRISBbits.TRISB6 = 0;
    TRISBbits.TRISB7 = 0;

    lcdinit();

    lcddisplay(1, text1);
    lcddisplay(2, text2);

    while (1)
    {
        C1 = 0;
        C2 = 1;
        C3 = 1;
        C4 = 1;

        if (R1 == 0)
        {
            lcddata('F');
            delay(200);
        }
        if (R2 == 0)
        {
            lcddata('B');
            delay(200);
        }
        if (R3 == 0)
        {
            lcddata('7');
            delay(200);
        }
        if (R4 == 0)
        {
            lcddata('3');
            delay(200);
        }

        C2 = 0;
        C1 = 1;
        C3 = 1;
        C4 = 1;

        if (R1 == 0)
        {
            lcddata('E');
            delay(200);
        }
        if (R2 == 0)
        {
            lcddata('A');
            delay(200);
        }
        if (R3 == 0)
        {
            lcddata('6');
            delay(200);
        }
        if (R4 == 0)
        {
            lcddata('2');
            delay(200);
        }

        C3 = 0;
        C1 = 1;
        C2 = 1;
        C4 = 1;

        if (R1 == 0)
        {
            lcddata('D');
            delay(200);
        }
        if (R2 == 0)
        {
            lcddata('9');
            delay(200);
        }
        if (R3 == 0)
        {
            lcddata('5');
            delay(200);
        }
        if (R4 == 0)
        {
            lcddata('1');
            delay(200);
        }

        C4 = 0;
        C1 = 1;
        C2 = 1;
        C3 = 1;

        if (R1 == 0)
        {
            lcddata('C');
            delay(200);
        }
        if (R2 == 0)
        {
            lcddata('8');
            delay(200);
        }
        if (R3 == 0)
        {
            lcddata('4');
            delay(200);
        }
        if (R4 == 0)
        {
            lcddata('0');
            delay(200);
        }
    }
}

void delay(unsigned int itime)
{
    int i, j;

    for (i = 0; i < itime; i++)
    {
        for (j = 0; j < 1275; j++)
            ;
    }
}

// //////Required lcd.h File

// Create another file:

// lcd.h

#include <xc.h>

#define ldata PORTD

#define rs PORTCbits.RC3
#define rw PORTCbits.RC4
#define en PORTCbits.RC5

void delay1(unsigned int value)
{
    int i, j;

    for (i = 0; i <= value; i++)
    {
        for (j = 0; j <= 50; j++)
            ;
    }
}

void lcdcmd(unsigned char value)
{
    ldata = value;

    rs = 0;
    rw = 0;
    en = 1;

    delay1(1);

    en = 0;
}

void lcddata(unsigned char value)
{
    ldata = value;

    rs = 1;
    rw = 0;
    en = 1;

    delay1(1);

    en = 0;
}

void lcdinit(void)
{
    lcdcmd(0x38);
    delay1(1);

    lcdcmd(0x0E);
    delay1(1);

    lcdcmd(0x01);
    delay1(1);

    lcdcmd(0x06);
    delay1(1);
}

void lcddisplay(int row, unsigned char *str)
{
    int k;

    if (row == 1)
        lcdcmd(0x80);

    else
        lcdcmd(0xC0);

    for (k = 0; str[k] != 0; k++)
    {
        lcddata(str[k]);
    }
}