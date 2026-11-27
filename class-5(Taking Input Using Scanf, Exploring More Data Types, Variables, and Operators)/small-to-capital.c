#include <stdio.h>

int main()
{
    char c;
    scanf("%c", &c);
    printf("%c\n", c - 32); 
    printf("%c\n", c + 32);
    return 0;
}

/**
 * *Small letter character er ASCII value বড় এবং একই letter এর ASCII value er মধ্যে পার্থক্য ৩২। তাই small letter input দিয়ে capital লেটার পেতে হবে ৩২ বিয়োগ  করতে হবে। 
 */