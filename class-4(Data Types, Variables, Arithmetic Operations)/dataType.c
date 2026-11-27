/*
*Double কত বিট নেয় আর int কত বিট নেয়??

int 4 bytes = 32 bits
Double 8 bytes = 64 bits

/**
 * *int শুধু দশমিক এর আগের অংশ নিয়ে কাজ করে তাই এর রেঞ্জ কম আর double দশমিক এর আগের আর পরের অংশ নিয়ে কাজ করে তাই এর রেঞ্জ বেশি ।। 
*/

/**
 * *int < long long
 */

/**
 * *int / int = int (ইন্ট দিয়ে ইন্ট কে ভাগ করলে ভাগফল ইন্টে আসবে, দশমিকে মান পেতে হলে যে কোন এক্টা ইন্ট কে typeCast করতে হবে।)
 *
 */

/**
 * *Shorthand (+=, -=, *=, /=)
 */

/**
 * * Modulo operator (  %  )*******
 * * ভাজ্য(dividend) = (ভাজক(divisor) x ভাগফল(Quotient)) + ভাগশেষ(remainder) (এই সুত্র দিয়ে মডুলু (%) অপারেটর ব্যাবহার করা ছাড়াও ভাগশেষ বের করা যায়।)
 *
 * ভাজ্য(dividend) = যেই সংখ্যাটিকে ভাগ করা হয়।
 *
 * *আর ভাজ্য যদি নেগেটিভ নাম্বার হয় তাহলে ভাগফল নেগেটিভ হবে আবার ভাজ্য যদি পজিটিভ নাম্বার হয় তাহলে ভাগফলও পজিটিভ হবে
 */

/**
 * ? Some basic questions
 * *int or long int এর বা অন্য কোন ডাটা টাইপ এর bits/ bytes ফিক্সড কেন??
 * ৩২ বা ৬৪ বিটস এর কম্পিউটার বলতে কি বুঝায় ??
 * 
 *info::  n bit processor একসাথে  n bit data process করে ।
 *info:: মেমোরি তে ডাটা গুলো সিকুয়েন্সিয়ালি ১ বাইট করে স্টোর হয়।
 *
 */

/**
 **problem solve করতে প্রব্লেম হলে সেই প্রব্লেম সম্পর্কিত ব্লগ বা ডিসকাশন পড়বো আগে গুগুল থেকে
 */

/**
 * *What is enum??
 */
#include <stdio.h>
int main()
{
    // sum করার কোড

    // long long  use করে করবো।

    long long a, b;
    scanf("%lld %lld", &a, &b);
    long long int sum;
    sum += a;
    sum += b;

    printf("%lld\n", sum);
    return 0;
}