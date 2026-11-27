/*
*Palindrome

=>>কোন বাক্য বা সংখ্যা এর সোজা উলটা ২ ভাবে পড়লে বা দেখলে একই রকম লাগবে

*/

#include <stdio.h>
int main()
{

    int n; // 123
    scanf("%d", &n);

    int d3 = n % 10; // d3 = 3
    n /= 10;         // n = 12
    int d2 = n % 10; // 2
    n /= 10;         // n = 1
    int d1 = n;      // d1 =1

    int finalResult = d3 * 100 + d2 * 10 + d1;

    printf("%d\n", finalResult);
}