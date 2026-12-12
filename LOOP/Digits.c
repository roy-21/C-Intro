#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
    {
        int N;
        scanf("%d", &N);
        do
        {
            printf("%d\n", N % 10);
            N /= 10;
        } while (N != 0);
        printf("\n");
    }

    return 0;
}

// From this program, we learned how to extract and print the digits of multiple numbers in reverse order using nested loops
// and modulo arithmetic. The outer for loop handles T separate test cases, while the inner while loop repeatedly extracts the
// last digit using N % 10 and removes it using integer division (N /= 10) until N reaches 0.
// (Note: If the input N is 0, the while (N != 0) loop won't run—using a do-while loop handles 0 as an edge case as well.)