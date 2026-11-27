#include <stdio.h>
int main()
{

    int age, haveLicense;

    scanf("%d %d", &age, &haveLicense);

    if (age >= 18 && haveLicense == 1)
    {
        printf("gari chalaite parba");
    }

    else
    {
        printf("gari chalaite parba na.");
    }

    return 0;
}