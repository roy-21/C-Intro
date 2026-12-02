#include<stdio.h>

int main()
{
    // float takes 4 bytes (32 bits) and gives accuracy up to 6-7 decimal digits.
    // Beyond 7 digits, float loses precision and shows wrong/garbage digits.
    float a = 3.141592653589793;
    printf("float:  %.15f\n", a);

    // double takes 8 bytes (64 bits) and gives accuracy up to 15-16 decimal digits.
    // Use %lf to print or scan a double value accurately.
    double b = 3.141592653589793;
    printf("double: %.15lf\n", b);

    return 0;

    // Rule of thumb:
    // If the floating-point number needs up to 6-7 total digits of accuracy, use float;
    // if it needs more precision (up to 15-16 digits) or very large decimals, use double.
}
