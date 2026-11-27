#include <stdio.h>
int main()
{

    // OR operator works when at lest one condition must be true

    int isWeekend, isPublicHoliday;

    scanf("%d %d", &isWeekend, &isPublicHoliday);

    if (isWeekend == 1 || isPublicHoliday == 1)
    {
        printf("Ajke school bondho!!\n");
    }
    else
    {
        printf("Cholo Schoole e jaai.\n");
    }
    return 0;
}