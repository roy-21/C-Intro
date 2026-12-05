// This program takes a number as input and prints whether each number from 1 to that number is even or odd. It uses a for loop to iterate through the numbers and an if-else statement to check the condition for even or odd.



#include<stdio.h>
int main()
{
    int i , n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        if(i%2==0)
        {
            printf("%d -even\n", i);
        }
        else
        {
            printf("%d -odd\n", i);
        }
    }
    return 0;
}
