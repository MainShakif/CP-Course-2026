/**
 * *divident = divisor * (ভাগফল + modulo) <<== এই সুত্র দিয়ে modulo (%) operator ছাড়াই ভাগশেষ বাহির করা যায়।
 *
 * * আর divident যদি নেগেটিভ হয় তাহলে ভাগফল নেগেটিভ হবে।
 */

#include <stdio.h>

int main()
{
    int divident, b; // 14 5
    scanf("%d %d", &divident, &b);

    int vagfol = divident / b;

    /**
     *  a(divident) = (divisor * vagfol) + modulo
     * *=> modulo = divident - (divisor * vagfol);
     */

    int modValue = divident - (b * vagfol);
    printf("%d\n", modValue); // * modulo operator ব্যাবহার না করে।

    printf("%d\n", divident % b); // * modulo operator ব্যাবহার করে। 

    return 0;
}