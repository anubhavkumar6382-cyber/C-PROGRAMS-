#include <stdio.h>

int main()
{
    int a[5] = {-1, 2, 3, -4, 5};
    int i, c = 0;

    for(i = 0; i < 5; i++)
        if(a[i] > 0)
            c++;

    printf("Positive = %d", c);
    return 0;
}