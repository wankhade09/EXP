Exp 3 : Stepper motor
#include <REG51.H>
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
        /* Clockwise*/
        P2 = 0x09;
        delay();
        P2 = 0x0C;
        delay();
        P2 = 0x06;
        delay();
        P2 = 0x03;
        delay();
        /* Anti-Clockwise*/
        P2 = 0x03;
        delay();
        P2 = 0x06;
        delay();
        P2 = 0x0C;
        delay();
        P2 = 0x09;
        delay();
    }
}