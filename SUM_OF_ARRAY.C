#include <stdio.h>

int main()
{
    int a[5] = {1, 2, 3, 4, 5};
    int i, s = 0;

    for(i = 0; i < 5; i++)
        s = s + a[i];

    printf("Sum = %d", s);
    return 0;
}