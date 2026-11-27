#include <stdio.h>
int main()
{
    double a, b;
    scanf("%lf %lf", &a, &b);

    double divisionResult = a / b;
    printf("%.1lf\n", divisionResult);
    return 0;
}

/**
 *  division এর ক্ষেত্রে always double data type ব্যাবহার করবো ।
 * * দুইটি পূর্ণ সংখ্যার ভাগফল বের করে তাকে double variable এ রাখলেও ভাগফল দশমিকে আসবে না,
 * * যে কোন একটা ভেরিয়েবল কে দশমিকে নিয়ে(type casting) অন্য ইন্টিজারের সাথে যোগ, বিয়োগ, গুন বা ভাগ করলে ফলাফল দশমিকে আসবে।
 */