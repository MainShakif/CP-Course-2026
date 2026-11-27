/**
 * ? Marks 33 বা এর চেয়ে বেশি এবং Attendance ৭৫ বা তার চেয়ে বেশি হলে "Pass" print হবে আর এই শর্ত পুরন না হলে "Fail" print হবে।  
 */


#include <stdio.h>

int main()
{

    int marks, attendance;
    scanf("%d %d", &marks, &attendance);

    if (marks >= 33 && attendance >= 75)
    {
        printf("Pass\n");
    }
    else
    {
        printf("Fail.\n");
    }

    return 0;
}