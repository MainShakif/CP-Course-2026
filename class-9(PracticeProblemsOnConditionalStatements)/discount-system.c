#include <stdio.h>

int main()
{

    int bill, isMember;

    printf("Please enter your bill: ");
    scanf("%d", &bill);

    printf("Please enter member status: ");
    scanf("%d", &isMember);

    if (bill >= 1000)
    {
        double yourDiscount;
        double discountPercentage;

        /*
        *NESTED If-Else**************
        if (isMember == 1) //* isMember লিখলেও হবে if এর ভিতরে।
         {

             discountPercentage = 0.2;
         }
         else
         {

             discountPercentage = 0.1;
         }
        */
        discountPercentage = (isMember) ? 0.2 : 0.1; //* nested if-else এর বদলে ternary ব্যাবহার করলাম।

        yourDiscount = bill * discountPercentage;
        printf("You got discount %.2lf%% : %.2lf Tk\n", discountPercentage * 100, yourDiscount);
        printf("You will pay : %.2lf Tk Only.\n", bill - yourDiscount);
    }

    else
    {
        printf("You cant buy product more than 1000Tk, So you don't get any discount. Your bill is : %.2lf TK Only.\n", bill);
    }
    return 0;
}