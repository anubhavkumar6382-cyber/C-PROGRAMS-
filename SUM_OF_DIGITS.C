#include <stdio.h>

int sumdigit(int n)
{
    int s = 0;
    while(n > 0)
    {
        s = s + n % 10;
        n = n / 10;
    }
    return s;
}

int main()
{
    printf("%d", sumdigit(1234));
    return 0;
}