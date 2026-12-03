#include<stdio.h>

int main()
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    int mod = a % b;
    printf("modulus: %d\n", mod);

    return 0;
}
