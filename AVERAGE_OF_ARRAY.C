#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int i, s = 0;

    for(i = 0; i < 5; i++)
        s = s + a[i];

    printf("Average = %.2f", s / 5.0);
    return 0;
}