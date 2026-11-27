#include <stdio.h>
#include <stdbool.h>
int main()
{

    int age = 20;
    bool hasNid = false;

    if (age >= 18 && hasNid != true)
    {
        printf("\nEligible for vote.\n");
    }

    else
    {
        printf("\nNot eligible.\n");
    }
}