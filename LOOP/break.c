#include<stdio.h>
int main()
{
    int i, n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        if(i==0)
        {
            continue;
        }
        printf("%d\n", i);
    }
    return 0;
}