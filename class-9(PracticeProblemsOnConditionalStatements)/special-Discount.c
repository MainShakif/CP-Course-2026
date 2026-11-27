

#include <stdio.h>

int main()
{
    int isMember, bill, isBD;

    printf("Is member: ");
    scanf("%d", &isMember);

    printf("Your Bill : ");
    scanf("%d", &bill);

    printf("Is Birthday: ");
    scanf("%d", &isBD);

    if ((isMember && bill >= 1000) || isBD)
    {
        printf("You got a discount\n");
    }
    else
    {
        printf("Sorry You did not get discount\n");
    }
    return 0;
}