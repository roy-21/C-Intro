#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    int max = 0; // Since Xi >= 0, initializing with 0 is safe

    for (int i = 0; i < N; i++)
    {
        int X;
        scanf("%d", &X);

        if (X > max)
        {
            max = X;
        }
    }

    printf("%d\n", max);

    return 0;
}
