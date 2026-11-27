#include<stdio.h>
int main()
{
    char emp_name[20];
    float hw, rph, gp , np, tax;
    printf("Enter name,hours worked & rate ");
    scanf("%s %f %f", &emp_name, &hw, &rph);
    
    gp = hw * rph;
    printf("Name: %s \n", emp_name);
    printf("Gross pay = %f \n", gp);
    if(gp>100000)
    {
        tax = 0.2 * gp;
    }
    else if(gp >= 50000 && gp  <= 100000)
    {
        tax = 0.1 * gp;
    }
    else
    {
        tax =  0;
    }
    np = gp - tax;
    printf("Tax = %f \n", tax);
    printf("Net pay = %f \n", np);
    return 0;
}