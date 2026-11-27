#include <stdio.h>

int main()
{
    // *Do this by nested if-else......
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c); 

    if (a > b)
    {
        if (a > c)
        {
            printf("%d is the largest\n", a);
        }
        else
        {
            printf("%d is the largest\n", c);
        }
    }

    else if (b > c)
    {
        printf("%d is the largest\n", b);
    }

    else
    {
        printf("%d is the largest\n", c);
    }
}

/**
 * 
 * * যেহেতু ৩টা সংখ্যা নিয়ে কাজ হচ্ছে এবং তারা distinct , so total test case 6TA, কারন 3! মানে 6...
 * 1 2 3 .
 * 3 2 1 .
 * 2 3 1 .
 * 1 3 2 .
 * 2 1 3 .
 * 3 1 2 .
 */