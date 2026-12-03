#include<stdio.h>

int main()
{
    int a ;
    printf("Enter an integer: ");
    scanf("%d", &a);

    if(a >= 100)
    {
        printf("The number is greater than or equal to 100\n");
    }
    else
    {
        printf("The number is less than 100\n");            
    }
}