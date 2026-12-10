#include<stdio.h>

int main()
{
    long long int A, B, C, D;
    scanf("%lld %lld %lld %lld", &A, &B, &C, &D);

    long long int X = (A * B) - (C * D);

    printf("Difference = %lld\n", X);

    return 0;
}



// From this program, we learned how to prevent integer overflow during multiplication using long long int.
//  Even if input numbers fit inside a standard int, multiplying two large values (A * B) can easily exceed the 
//  normal 32-bit limit, so using long long int along with the %lld format specifier ensures that both the inputs
//   and the final calculated difference are stored and printed accurately.