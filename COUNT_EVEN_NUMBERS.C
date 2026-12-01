#include <stdio.h>

int main()
{
    int a[5] = {1, 2, 3, 4, 6};
    int i, c = 0;

    for(i = 0; i < 5; i++)
        if(a[i] % 2 == 0)
            c++;

    printf("Even = %d", c);
    return 0;
}