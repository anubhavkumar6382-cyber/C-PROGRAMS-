#include <stdio.h>

float divide(float a, float b)
{
    return a / b;
}

int main()
{
    printf("Division = %.2f", divide(10, 2));
    return 0;
}