/*Program to input employee name,hours worked and the rate per hour then calculate gross pay */
#include<stdio.h>
int main()
{
    char name[12];
    int Hours_worked ,rate_per_hour, gross_pay,Tax;
    printf("Enter the Employee Name ");
    scanf("%s", &name);
    printf("Enter Hours worked ");
    scanf("%d", &Hours_worked);
    printf("Enter Rate per hour ");
    scanf("%d", &rate_per_hour);
    gross_pay = Hours_worked * rate_per_hour;
    if (gross_pay >= 50000)
    {
        Tax =  gross_pay * 0.15; 
        printf("Tax is %d \n", Tax);
    }
    else
    {
        Tax = gross_pay * 0.10;
        printf("Tax is %d \n", Tax);
    }
    printf("Name is : %s \n", name);
    printf("Hours worked :%d \n", Hours_worked);
    printf("rate per hour :%d \n", rate_per_hour);
    printf("gross pay :%d \n", gross_pay);
    return 0;
}