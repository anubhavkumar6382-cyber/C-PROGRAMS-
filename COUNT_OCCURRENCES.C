#include <stdio.h>

int main()
{
    int a[5] = {1, 2, 2, 3, 2};
    int i, c = 0;

    for(i = 0; i < 5; i++)
        if(a[i] == 2)
            c++;

    printf("Occurrences = %d", c);
    return 0;
}