#include <stdio.h>

int main()
{
    char X;
    scanf("%c", &X);

    if (X >= 'a' && X <= 'z')
    {
        printf("%c\n", X - 32);
    }
    else
    {
        printf("%c\n", X + 32);
    }

    return 0;
}

// From this program, we learned how to convert between uppercase and lowercase letters 
// using ASCII math.By checking if a character falls within the lowercase range('a' to 'z'), 
// we can subtract 32 to make it uppercase or add 32 to make it lowercase, since the ASCII gap 
// between any matching pair of letters is always 32.