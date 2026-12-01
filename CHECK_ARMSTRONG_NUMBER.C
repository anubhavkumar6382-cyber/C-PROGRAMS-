#include <stdio.h>

int armstrong(int n)
{
    int t = n, r, s = 0;
    while(n > 0)
    {
        r = n % 10;
        s = s + r * r * r;
        n = n / 10;
    }
    return s == t;
}

int main()
{
    if(armstrong(153))
        printf("Armstrong");
    else
        printf("Not Armstrong");

    return 0;
}