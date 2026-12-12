#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
    {
        int N;
        scanf("%d", &N);

        while (N != 0)
        {
            printf("%d\n", N % 10);

            N /= 10;
        }
        printf("\n");
    }

    return 0;
}