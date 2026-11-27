#include<stdio.h>
int main()
{
    char name[20];
    float m, k, e, tot, avg;
    printf("Enter name ");
    scanf("%s", &name);
    printf("Enter marks for Maths ");
    scanf("%f", &m);
    printf("Enter marks for Kiswahili ");
    scanf("%f", &k);
    printf("Enter marks for English ");
    scanf("%f", &e);
    tot = m + e + k;
    avg = tot/3;
    printf("Name is : %s \n", name);
    printf("Total = %f \n", tot);
    printf("Average = %f\n", avg);
    if(avg >= 50)
    {
        printf("Pass");
    }
    return 0;

}