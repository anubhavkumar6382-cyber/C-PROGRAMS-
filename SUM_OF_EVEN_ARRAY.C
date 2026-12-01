#include <stdio.h>

int main()
{
    int a[5] = {1, 2, 3, 4, 5};
    int i, s = 0;

    for(i = 0; i < 5; i++)
        if(a[i] % 2 == 0)
            s = s + a[i];

    printf("Sum of Even = %d", s);
    return 0;
}