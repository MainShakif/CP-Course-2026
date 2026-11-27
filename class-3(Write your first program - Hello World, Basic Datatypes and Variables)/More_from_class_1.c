#include <stdio.h> //*This is header file, #include <stdio.h> এটা প্রোগ্রামে ইউজ করা হয় কারন এটা printf() ও scanf() ব্যবহারের জন্য প্রয়োজনীয় লাইব্রেরি যুক্ত করে।
int main()
{
    // TODO: Notes for class 1

    // *DataTypes is C programming language
    // *What is Format specifier

    int x = 40; // *Variable declaration and initialization
    printf("\n%d\n", x);

    // int y,z;
    // printf("Enter the values of y and z:\n");
    // scanf("%d%d", &y, &z); // *Uses of Scanf
    // printf("%d %d\n",y,z);

    // *"When we use floating-point numbers in programming, we may encounter slight precision errors."
    double a = 40.24;
    printf("%.10lf\n", a);

    long double c = 740.354;
    printf("%.20Lf\n", a);

    //* Note: float datatype এর পরিবর্তে datatype ==> double ব্যাবহার করবো কারন float এর precision error অনেক বেশি আবার double এর থেকেও বেশি accurate precision চাইলে datatype ==> long double ব্যাবহার করা যাবে।  আর float datatype খুব রেয়ারলি ইউজ করবো। 

// *definition of character in C : keyboard এর প্রতিটা single "key" একেকটা character.
// *ASCII Table চেক করে দেখার জন্য যে কি কি আছে। 

char m,n;
scanf("%c %c", &m, &n);
printf("%c %c\n", m,n);

// *Ranges of various datatypes in C
// * datatype ==> int এর পরিবর্তে long long int ব্যাবহার করবো। 
long long int v;
scanf("%lld", &v);
printf("%lld\n", v);
return 0;
}

/**
 * *Signed int এর range : -2e31 to +2e31 (-2 x 10e9 to +2 x 10e9)
 * *Unsigned int এর range : 0 to +2e32 (0 to +4 x 10e9)
 *
 * /

/**
 * *Signed means negative
 * and Unsigned means positive
 *
 *
 **     1's complement: Always positive কারন তার signed bit zero.
 *     2's complement : Always negative কারন তার signed bit one.
 **     1's complement এর সাথে ১ যোগ করে 2's complement তৈরি হয়।
 *
 * *BeeCrowd : https://judge.beecrowd.com/en এই ওয়েবসাইটে প্রব্লেম সল্ভিং করতে হবে। 
 *
 */

