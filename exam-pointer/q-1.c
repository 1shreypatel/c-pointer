#include<stdio.h>

int main()
{
    char str[100];
    int c = 0;

    printf("Enter any word : ");
    scanf("%s",&str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        c++;
    }
    
    printf("%d",c);

    return 0;
}