/*program that would prompt the user about which number is  greater */
#include<stdio.h>
int main()
{
    int num1 , num2 ;
    printf("Enter first number ");
    scanf("%d", &num1);
    printf("Enter second number ");
    scanf("%d", &num2);
    if(num1>num2)
    {
        printf("%d is greater\n", num1);
    }
    else
    {
        printf("%d is greater\n", num2);
    }
    return 0;
}