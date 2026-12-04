#include<stdio.h>

int main()
{
    int taka;
    printf("Enter your amount in taka: ");
    scanf("%d", &taka);

    if(taka >= 20000)
    {
        printf("amra westin jabo\n");
    }

    if(taka >= 15000)
    {
        printf("amra radisson jabo\n");
    }

    if (taka >= 10000)
    {
        printf("amra sentmartin jabo\n");
    }

    if (taka >= 5000)
    {
        printf("amra coxbazar jabo\n");
    }

    if(taka >= 100)
    {
        printf("amra cha r somke kore basay chole ashbo\n");
    }

    return 0;


}