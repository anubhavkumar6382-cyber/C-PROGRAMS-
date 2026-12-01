#include <stdio.h>

int main()
{
    int a[3] = {10, 20, 30};
    int b[3], i;

    for(i = 0; i < 3; i++)
        b[i] = a[i];

    for(i = 0; i < 3; i++)
        printf("%d ", b[i]);

    return 0;
}