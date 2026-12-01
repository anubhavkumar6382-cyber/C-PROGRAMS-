#include <stdio.h>

void printnum(int n)
{
    if(n == 0)
        return;

    printnum(n - 1);
    printf("%d ", n);
}

int main()
{
    printnum(5);
    return 0;
}