#include <stdio.h>

float convert(float c)
{
    return (c * 9 / 5) + 32;
}

int main()
{
    printf("%.2f", convert(25));
    return 0;
}