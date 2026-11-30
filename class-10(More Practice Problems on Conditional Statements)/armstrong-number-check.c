// *৩ ডিজিটের প্রতিটা সংখ্যার ঘন এর যোগফল যদি সেই নাম্বারটা হয় তাহলে আগের নাম্বারটা হচ্ছে armstrong number

#include <stdio.h>

int main()
{

    int x; // **145
    scanf("%d", &x);

    int previousNum = x;
    int d1, d2, d3, d4;

    d3 = x % 10; // d3 = 145 % 10 , d3 = 5
    x /= 10;     // * x = 145 / 10, x = 14;

    d2 = x % 10; // d2 = 14 % 10 , d2 = 4
    x /= 10;     // *x = 14 / 10 , x = 1

    d1 = x % 10; // d1 = 1 % 10, d1 = 1
    x/=10 ; //*x =  1 / 10 , x = 1 => loop ব্যাবহার করার সময় এই লাইন দরকার হয়। 

    
    int result = (d1 * d1 * d1) + (d2 * d2 * d2) + (d3 * d3 * d3);

    printf("%d\n", result);

    if (previousNum == result)
    {
        printf("This number %d is an Armstrong number\n", previousNum);
    }
    else
    {
        printf("This number %d is not an Armstrong number\n", previousNum);
    }

    return 0;
}