Exp 2 : Led interf..using 8051
#include <AT89X51.H>
        void delay()
{
    int i, j;
    for (i = 0; i < 20; i++)
    {
        for (j = 0; j < 1275; j++)
            ;
    }
}
void main()
{
    while (1)
    {
        P2 = 0XFF; // LED ON
        delay();
        P2 = 0X00; // LED OFF
        delay();
    }
}
Exp 2 : Alternate Led interf…
#include <AT89X51.H>
        void delay()
{
    int i, j;
    for (i = 0; i < 200; i++)
    {
        for (j = 0; j < 1275; j++)
            ;
    }
}
void main()
{
    while (1)
    {
        P2 = 0xAA; // 10101010
        delay();
        P2 = 0x55; // 01010101
        delay();
    }
}

// AT89C51