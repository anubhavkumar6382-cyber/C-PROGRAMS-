#include <stdio.h>

int main()
{
    int a[3] = {2, 3, 4};
    int i, p = 1;

    for(i = 0; i < 3; i++)
        p = p * a[i];

    printf("Product = %d", p);
    return 0;
}