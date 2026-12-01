#include <stdio.h>

int main()
{
    int a[5] = {10, 25, 5, 40, 15};
    int i, m = a[0];

    for(i = 1; i < 5; i++)
        if(a[i] < m)
            m = a[i];

    printf("Smallest = %d", m);
    return 0;
}