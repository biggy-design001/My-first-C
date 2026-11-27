/*program to calculate the area of a triangle*/
#include<stdio.h>
int main()
{ float b , h , a;
    printf("Enter the base ");
    scanf("%f", &b);
    printf("Enter the height ");
    scanf("%f", &h);
    a= 0.5 * b * h;
    printf("Area = %f", a);
    return 0;

}