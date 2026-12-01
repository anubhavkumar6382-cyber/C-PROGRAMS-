#include <stdio.h>

struct Data
{
    int a[3];
};

int main()
{
    struct Data d = {{10, 20, 30}};

    printf("%d", d.a[1]);
    return 0;
}