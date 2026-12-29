#include<stdio.h>
int main()
{
    int maths,phy,chem,eng,comp,total,avg,perc;
    printf("Enter maths marks : ");
    scanf("%d",&maths);
    printf("Enter phy marks : ");
    scanf("%d",&phy);
    printf("Enter chem marks : ");
    scanf("%d",&chem);
    printf("Enter eng marks : ");
    scanf("%d",&eng);
    printf("Enter comp marks : ");
    scanf("%d",&comp);
    avg = (maths+phy+chem+eng+comp)/5;
    printf("Average = %d\n",avg);
    total = maths+phy+chem+eng+comp;
    printf("Total marks = %d\n",total);
    printf("Percentage = %d%\n",(total/5));
    return 0;
}