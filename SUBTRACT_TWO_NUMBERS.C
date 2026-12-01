#include <stdio.h>

int sub(int a, int b)
{
    return a - b;
}

int main()
{
    printf("Difference = %d", sub(20, 5));
    return 0;
}