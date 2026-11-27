#include <stdio.h>
int main()
{

    char a, b, c;
    scanf("%c%c%c", &a, &b, &c);
    printf("a = %c\n", a);
    printf("b = %c\n", b);
    printf("c = %c\n", c);

    //* //* এই লাইনটি বুঝতে হলে তোমাকে একটি বিষয় জানতে হবে।

    //* কম্পিউটার প্রতিটি character - এর জন্য একটি নির্দিষ্ট numeric code সংরক্ষণ করে। C - তে সাধারণত ASCII code ব্যবহার করা হয়। int A = a - '0', B = b - '0', C = c - '0';
    int A = a - '0', B = b - '0', C = c - '0';  

    int abc = A * 100 + B * 10 + C;
    int bca = B * 100 + C * 10 + A;
    int cab = C * 100 + A * 10 + B;

    printf("%d\n", abc + bca + cab);
    return 0;
}