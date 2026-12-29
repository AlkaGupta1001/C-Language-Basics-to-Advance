#include<stdio.h>
int main()
{
    int years,weeks,days,n;
    printf("Enter number of days : ");
    scanf("%d",&n);
    years = n / 365;
    weeks = (n % 365)/7;
    days = ((n % 365)%7)%30;
    printf("%d = %d years %d weeks %d days",n,years,weeks,days);
    return 0;
}   