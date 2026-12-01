#include <stdio.h>

int reverse(int n)
{
    int r, s = 0;
    while(n > 0)
    {
        r = n % 10;
        s = s * 10 + r;
        n = n / 10;
    }
    return s;
}

int main()
{
    printf("%d", reverse(1234));
    return 0;
}