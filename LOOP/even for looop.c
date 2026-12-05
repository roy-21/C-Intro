// This program prints all even numbers from 2 up to a given number n using a for loop.


#include<stdio.h>
int main()
{
    int i, n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=2; i<=n; i=i+2)
    {
        printf("%d\n", i);

    }

    return 0;
}