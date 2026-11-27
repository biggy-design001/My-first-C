#include<stdio.h>
int main()
{
    char vowel;
    printf("Enter a character from the alphabet ");
    scanf("%c", &vowel);

    switch(vowel)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u': printf("It is a vowel");
            break;
         defualt:printf("It is not a vowel");
            break;    
    }
    return 0;
}