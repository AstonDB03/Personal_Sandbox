
#include <stdio.h>
#include <stdlib.h>

int divide(int a, int b)
{
    return a / b;
}

int main(void)
{
    int numerator = 10;
    int denominator = 0;

    printf("Result: %d\n", divide(numerator, denominator));

    return EXIT_SUCCESS;
}
