#include<stdio.h>
int main()
{
    int a,b,sum,diff,prod,q,r;
    printf("Enter first number : ");
    scanf("%d",&a);
    printf("Enter second number : ");
    scanf("%d",&b);
    sum = a + b;
    printf("Sum = %d\n",sum);
    if(a > b)
    {
        diff = a-b;
    }
    else{
        diff = b-a;
    }
    printf("Difference = %d\n",diff);
    prod = a * b;
    printf("Product = %d\n",prod);
    if(b == 0)
    {
        printf("Division by zero is not possible!");
    }
    else{
         q = a / b;
         printf("Quotient = %d\n",q);
    }
    r = a % b;
    printf("Remainder = %d \n",r);
    return 0;    
}