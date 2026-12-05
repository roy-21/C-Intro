#include<stdio.h>
int main()
{
    int tk;
    printf("Enter your amount in tk: ");
    scanf("%d", &tk);

    if(tk >= 100)
    {
        printf("amra kacchi khbao\n");
    
    }
    else if(tk >= 50)
    {
        printf("amra fuchka khabo\n");
    }
    else if(tk >= 40)
    {
        printf("amra singara khabo\n");
    }
    else if(tk >= 30)
    {
        printf("amra nimki khabo\n");
    }

    else
    {
        printf("amra kicu khabo na\n");

    }

    return 0;

}