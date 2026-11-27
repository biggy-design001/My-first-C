/*Program that prompts a user to enter the number of items bought*/
#include<stdio.h>
int main()
{
    int items, cost;
    printf("Enter number of items ");
    scanf("%d", &items);
    if(items >= 5)
    {
        cost = items * 100;
        printf("Total cost is %d\n", cost);
    }
    else
    {
        cost = items * 150;
        printf("Total cost is %d\n", cost);
    }
    return 0;
}