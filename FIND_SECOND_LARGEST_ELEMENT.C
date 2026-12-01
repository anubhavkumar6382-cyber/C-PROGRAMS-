#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int i, m = 0, s = 0;

    for(i = 0; i < 5; i++)
    {
        if(a[i] > m)
        {
            s = m;
            m = a[i];
        }
        else if(a[i] > s && a[i] != m)
            s = a[i];
    }

    printf("Second Largest = %d", s);
    return 0;
}