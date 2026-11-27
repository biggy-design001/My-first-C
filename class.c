/*Write a program to input voter's name and age then display name and message"you are allowed to vote" if age is greater than or equal to 18*/
#include<stdio.h>
int main()
{
    char name[12];
    int age;
    printf("Enter name ");
    scanf("%s", &name);
    printf("Enter age ");
    scanf("%d", &age);
    printf("Name is : %s \n", name);
    if (age >= 18)
    {
        printf("You are allowed to vote");
    }
    return 0;
}