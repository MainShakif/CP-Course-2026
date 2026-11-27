#include <stdio.h>
int main()
{

    int unit;
    double bill = 0;
    scanf("%d", &unit);
    if (unit >= 100)
    {

        bill += (3.5 * 100);
        unit -= 100;
    }
    else
    {
        bill += (3.5 * 100);
        unit = 0;
    }
    if (unit >= 100)
    {

        bill += (4.5 * 100);
        unit -= 100;
    }
    else
    {
        bill += (4.5 * 100);
        unit = 0;
    }
    if (unit >= 100)
    {

        bill += (4.00 * 100);
        unit -= 100;
    }
    else
    {
        bill += (4.00 * 100);
        unit = 0;
    }

    if (unit >= 100)
    {

        bill += (5.20 * 100);
        unit -= 100;
    }
    else
    {
        bill += (5.20 * 100);
        unit = 0;
    }

    bill += 6.5 * unit;

    printf("Your bill %.lf\n", bill);
}