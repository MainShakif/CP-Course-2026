#include <stdio.h>
int main()
{
    long double a; //*long double 17 digit পর্যন্ত ঠিক ভাবে ভ্যালু প্রিন্ট করতে পারে।
    scanf("%Lf", &a);
    printf("%Lf\n", a);
    return 0;
}

/**
 * * খুব বেশি high precision দরকার না হলে double আর  খুব বেশি high precision দরকার হলে long double লাগবে।
 */