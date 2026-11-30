#include <stdio.h>

int main()
{

    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if ((a > 0 && b > 0 && c > 0) && (a + b > c && b + c > a && c + a > b))
    {

        // printf("VALID triangle\n\n");

        if (a == b && b == c)
        {
            printf("Equilateral\n");
        }
        else if ((a == b && b != c) || (b == c && c != a) || (c == a && a != b)) //  5 5 8, 5 3 3, 4 8 4
        {
            printf("Isosceles\n");
        }
        else
        {
            printf("Scalene\n");
        }
    }

    else
    {
        printf("Not a valid triangle!");
    }
    return 0;
}