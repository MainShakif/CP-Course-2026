// * Find the biggest number between 4 given positive integers.

#include <stdio.h>

int main()
{

    int a, b, c, d;

    printf("Enter 4 numbers:\n");
    scanf("%d%d%d%d", &a, &b, &c, &d);

    if (a > b && a > c & a > d)
    {
        printf("%d is the biggest number ", a);
    }

    else if (b > a && b > c & b > d)
    {
        printf("%d  is the ultimate boss number", b);
    }
    else if (c > b && c > a & c > d)
    {
        printf("%d is the ultimate boss number", c);
    }
    else
    {
        printf("%d is the ultimate boss number", d);
    }
}