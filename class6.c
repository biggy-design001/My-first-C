#include<stdio.h>
int main()
{
    int marks;
    printf("Enter marks ");
    scanf("%d", &marks);
    if(marks >=0 && marks <40)
    {
        printf("Grade = Fail");
    }
    else if(marks >=40 &&marks <50)
    {
        printf("Grade = D");
    }
    else if(marks >=50 &&marks <60)
    {
        printf("Grade = c");
    }
    else if(marks >=60 &&marks <70)
    {
        printf("Grade = B");
    }
    else if(marks >=70 &&marks <100)
    {
        printf("Grade = A");
    }
    else
    {
        printf("Invalid marks entered!!");
    }
    return 0;
}