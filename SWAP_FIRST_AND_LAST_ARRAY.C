#include <stdio.h>

int main()
{
    int a[5] = {1, 2, 3, 4, 5};
    int t, i;

    t = a[0];
    a[0] = a[4];
    a[4] = t;

    for(i = 0; i < 5; i++)
        printf("%d ", a[i]);

    return 0;
}