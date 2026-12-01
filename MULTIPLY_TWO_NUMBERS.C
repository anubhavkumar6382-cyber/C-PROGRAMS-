#include <stdio.h>

int mul(int a, int b)
{
    return a * b;
}

int main()
{
    printf("Product = %d", mul(5, 4));
    return 0;
}