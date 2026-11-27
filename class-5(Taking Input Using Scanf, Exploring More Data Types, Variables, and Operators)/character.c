/**
 * * Character data type is a 1 byte
 *  data range for character = (-128 to +127)
 * ASCII table 
 * * Character আসলে কিছু সংখ্যার মাধ্যমে প্রকাশ করা হয়। কম্পিউটার আসলে ক্যারেক্টার বুঝেনা তারা নির্দিষ্ট কিছু নাম্বার দিয়ে ক্যারেক্টার কে চিনতে পারে।
 */

 #include<stdio.h>
 int main()
 {
    char c = 'A';
    printf("%c\n",c); // A
    printf("%d\n",c); // 65

    int x = 67;
    printf("%c\n", x); // C
    printf("%d\n", x); // 67
 }