#include<stdio.h>

int main()
{
    int size;

    printf("Enter size : ");
    scanf("%d", &size);

    int arr1[size],arr2[size];

    for (int i = 0; i < size; i++)
    {
        printf("Enetr any 1 number : ");
        scanf("%d",&arr1[i]);
    }
    
    for (int i = 0; i < size; i++)
    {
        printf("Enetr any 2 number : ");
        scanf("%d",&arr2[i]);
    }
    
    for (int i = 0; i < size; i++)
    {
        printf("%d\n",arr1[i]*arr1[i]*arr1[i]);
    }

    for (int i = 0; i < size; i++)
    {
        printf("%d\n",arr2[i]*arr2[i]*arr2[i]);
    }

    return 0;
}