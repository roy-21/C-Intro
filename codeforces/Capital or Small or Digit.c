// From this program, we learned how to classify a character as a digit, 
// capital letter, or small letter using ASCII ranges and nested if-else statements.
//  By checking if the input falls between '0' and '9', we identify digits first; otherwise, 
//  we treat it as an alphabet character (ALPHA) and use an inner condition to check if it lies 
//  between 'A' and 'Z' (capital) or defaults to a small letter.



#include<stdio.h>

int main()
{
    char X;
    scanf("%c", &X);

    if(X >= '0' && X <= '9')
    {
        printf("IS DIGIT\n");
    }
    else
    {
        printf("ALPHA\n");
        
        if(X >= 'A' && X <= 'Z')
        {
            printf("IS CAPITAL\n");
        }
        else
        {
            printf("IS SMALL\n");
        }
    }

    return 0;
}
