#include<stdio.h>
int main(){
    float r, pi = 3.14;
    printf("Enter radius : ");
    scanf("%f",&r);
    printf("Area = %f square units\n",pi * r * r);
    printf("Circumference = %f units \n",2 * pi * r);
    return 0;
}