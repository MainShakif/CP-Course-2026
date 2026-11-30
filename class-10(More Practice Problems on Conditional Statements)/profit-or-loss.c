#include <stdio.h>
int main()
{

    int costPrice, sellingPrice;
    scanf("%d %d", &costPrice, &sellingPrice);

    if (sellingPrice > costPrice)
    {
        double profit = sellingPrice - costPrice;
        double profitPercent = (profit * 100) / costPrice;
        printf("profit : %0.2lf Tk and profit%%: %0.2lf%%", profit, profitPercent);
    }
    // ***************************************************************************************
    else if (sellingPrice < costPrice)
    {
        double loss = costPrice - sellingPrice;
        double lossPercent = (loss * 100) / costPrice;
        printf("Loss : %.1lf Tk and loss%% : %.1lf%%", loss, lossPercent);
    }
    // ***************************************************************************************
    else
    {
        printf("No Profit, No Loss!\n");
    }
    return 0;
}