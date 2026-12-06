// This program takes a number as input and prints numbers from 1 to that number, but stops when it reaches 5.




#include<stdio.h>
int main()
{
    int i , n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        if(i==5)
        {
            break;
        }
        printf("%d\n", i);
    }
    return 0;
}
