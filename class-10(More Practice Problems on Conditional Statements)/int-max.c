#include <stdio.h>
#include <limits.h>
int main()
{

    long long a = LLONG_MAX;
    printf("%lld\n\n", a); // 9 223 372 036 854 775 807 = 9 * 10 ^ 18

    // *Range বের করার কোড

    long long longMax = LLONG_MAX;
    long long longMin = LLONG_MIN;

    int intMax = INT_MAX;
    int intMin = INT_MIN;

    printf("Max Long Long = %lld\n", longMax);
    printf("Min Long Long = %lld\n", longMin);

    printf("Int max = %d\n", intMax);
    printf("Int min = %d\n", intMin);

    return 0;
}