#include <stdio.h>
int main()
{

    int n;
    scanf("%d", &n); // n = 123;

    int previousNum = n;
    int revNum;

    revNum = n % 10; // revNum = 123 % 10 = 3
    revNum *= 10;    // revNum = revNum * 10  = 3 * 10 = 30

    n /= 10;            // *n = 123 / 10 = 12
    revNum += (n % 10); // revNum = revNum + (12 / 10) = 30 + 2 = 32

    revNum *= 10;       // rev = rev * 10 = 32 * 10 = 320
    n /= 10;            // *n = 12 / 10 = 1
    revNum += (n % 10); // rev = rev + (1 % 10) = 320 + 1 = 321

    // printf("reverse Number is = %d\n", revNum);

    if (previousNum == revNum)
        printf("This number : %d is a palindrome Number.\n", revNum);
    else
        printf("This number : %d is not a palindrome Number.\n", revNum);
    return 0;
}