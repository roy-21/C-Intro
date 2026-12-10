#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    if(N == 1)
    {
        printf("-1\n");
    }
    else
    {
        for(int i = 2; i <= N; i += 2)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}



// From this program, we learned how to print all even numbers up to N efficiently while handling an edge case. 
// By checking if N == 1 first, we handle the special case where no even numbers exist in the range (1 to N) by printing -1;
//  otherwise, we use a for loop starting at 2 and incrementing by 2 (i += 2) to jump directly through even numbers without needing 
//  an extra if condition inside the loop.