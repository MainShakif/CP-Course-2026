#include <stdio.h>
#include<math.h>
int main()
{
    int a;
    double b;
    scanf("%d %lf", &a, &b);

    double ans = pow(a, b);
    printf("%lf\n", ans);
    return 0;
}
