#include <stdio.h>

int lcm(int a, int b)
{
    int i;
    for(i = (a > b ? a : b); ; i++)
    {
        if(i % a == 0 && i % b == 0)
            return i;
    }
}

int main()
{
    printf("%d", lcm(4, 6));
    return 0;
}