#include <stdio.h>

int main()
{
    int a[3] = {10, 20, 30};
    int i = 0;

    do
    {
        printf("%d ", a[i]);
        i++;
    }while(i < 3);

    return 0;
}