#include <stdio.h>

int main()
{

    int pin = 1234;
    int balance = 1000;

    int enteredPin, enteredBalance;

    scanf("%d %d", &enteredPin, &enteredBalance);

    if (enteredPin == pin)
    {
        if (enteredBalance <= balance)
        {

            printf("You withdraw : %d TK.\n", enteredBalance); // টাকা তুলেছি
            balance -= enteredBalance;
            printf("Your current balance is : %d TK.\n", balance); // টাকা বাকি আছে
        }
        else
        {
            printf("Insufficient balance.\n");
        }
    }

    else
    {
        printf("Invalid Pin\n");
    }
    return 0;
}