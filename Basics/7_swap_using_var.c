#include<stdio.h>
int main()
{
    int a,b,temp;
    printf("Enter first number : ");
    scanf("%d",&a);
    printf("\nEnter second number : ");
    scanf("%d",&b);
    temp = a; 
    a = b;
    b = temp;
    printf("\nAfter swapping a = %d and b = %d ",a,b);
    return 0;
}
