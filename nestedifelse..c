#include <stdio.h>

int main()
{
    int taka;
    printf("Enter your amount in taka: ");
    scanf("%d", &taka);

    if (taka >= 5000)
    {
        printf("amra coxbazar jabo\n");

        if (taka >= 10000)
        {
            printf("amra sentmartin jabo\n");
        }
        else
        {
            printf("amra sentmartin jabo na\n");
        }
    }

    else
    {
        printf("amra coxbazar jabo na\n");
    }
}