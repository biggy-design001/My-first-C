#include<stdio.h>
int main()
{
    int day;
    printf("Enter a number for a day in a week ");
    scanf("%d", &day);

    if(day==1 || day==2 || day==3 || day==4 || day==5)
    {
        printf("It is a school day");
    }
    else if(day==6 || day==7)
    {
        printf("It is on a weekend");
    }
    else
    {
        printf("Please use the range 1 to 7");
    }
    return 0;
}