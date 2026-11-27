#include <stdio.h>

int main()
{

    int balance = 1000;
    int pin = 12345;

    int enteredPin, enteredBalance;
    scanf("%d %d", &enteredPin, &enteredBalance);

    if (enteredPin == pin && enteredBalance <= balance)
    {
        balance -= enteredBalance;
        printf("Withdraw money = %d Tk\n", enteredBalance);
        printf("Remaining balance = %d Tk\n", balance);
    }

    else
    {
        printf("Invalid pin Or Insufficient Balance. Please try again!!");
    }

    return 0;
}