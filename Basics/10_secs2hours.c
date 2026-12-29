#include<stdio.h>
int main()
{
    int hrs,mins,secs,n;
    printf("Enter amount of seconds : ");
    scanf("%d",&n);
    hrs = n / 3600;
    mins= (n % 3600)/60;
    secs = ((n % 3600)%60)%60;
    printf("%d = %d hours %d minutes %d seconds",n,hrs,mins,secs);
    return 0;
}   
