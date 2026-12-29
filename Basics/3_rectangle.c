#include<stdio.h>
int main(){
    float l,b;
    printf("Enter length : ");
    scanf("%f",&l);
    printf("Enter breadth : ");
    scanf("%f",&b);
    printf("Area = %f square units\n",l * b);
    printf("Perimeter = %f units \n",2*(l+b));
    return 0;
}