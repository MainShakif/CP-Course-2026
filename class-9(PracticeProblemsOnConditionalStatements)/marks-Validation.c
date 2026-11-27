/**
 * ? marks zero থেকে 100 এর মধ্যে হলে "Valid marks" print hobe আর এই রেঞ্জের বাহিরের কোন মান হলে "Invalid" প্রিন্ট হবে।
 */

#include <stdio.h>

int main()
{

    int marks;
    scanf("%d", &marks);

    if (marks >= 0 && marks <= 100)
    {
        printf("Valid marks.\n");
    }
    else
    {
        printf("Invalid.\n");
    }

    return 0;
}