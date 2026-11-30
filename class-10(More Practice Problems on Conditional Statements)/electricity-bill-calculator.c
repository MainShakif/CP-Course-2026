#include <stdio.h>
int main()
{

    int unit; // let total unit = 360 unit
    scanf("%d", &unit);

    double bill = 0;

    // * if block for first 100 unit
    if (unit >= 100)
    {

        bill += (3.5 * 100); // bill = bill + (3.5 * 100)
        unit -= 100;

        printf("after calculating the first 100 unit bill, bill is : %0.2lf Tk\n", bill);
        printf("after calculating the first 100 unit, remaining units are : %d\n", unit);
    }
    else
    {

        bill += (3.5 * unit);
        unit = 0;

        printf("After calculating Bill for required %d unit, Bill is = %0.2lf\n", unit, bill);
    }
    // ***************************************************************

    // * if block for Second 100 unit
    if (unit >= 100)
    {
        bill += (4.00 * 100); // bill = bill + (4.00 * 100)
        unit -= 100;

        printf("after calculating the second 100 unit bill, bill is : %0.2lf tk\n", bill);
        printf("after calculating the second 100 unit, remaining units are : %d\n", unit);
    }
    else
    {
        bill += (4.00 * unit);
        unit = 0;

        printf("After calculating Bill for required %d unit, Bill is = %0.2lf\n", unit, bill);
    }
    // * if block for third 100 unit
    if (unit >= 100)
    {
        unit += (5.20 * 100);
        unit -= 100;

        printf("after calculating the Third 100 unit bill, bill is : %0.2lf tk\n", bill);
        printf("after calculating the Third 100 unit, remaining units are : %d\n", unit);
    }
    else
    {
        unit += (5.20 * unit);
        unit = 0;

        printf("After calculating Bill for required %d unit, Bill is = %0.2lf\n", unit, bill);
    }

    bill += (6.50 * unit);
    printf("After calculating Bill for required %d unit, Bill is = %0.2lf tk\n", unit, bill);

    printf("Your total bill is = %0.2lf tk\n", bill);

    return 0;
}