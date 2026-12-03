#include <stdio.h>
int main()
{
    int years,weeks,days,remainingDays;
    scanf("%d %d %d",&days);
    years=days/365;
    remainingDays=days%365;
    weeks=remainingDays/7;
    remainingDays=remainingDays%7;
    printf("%d %d %d",years,weeks,remainingDays);
    return 0;
} 
