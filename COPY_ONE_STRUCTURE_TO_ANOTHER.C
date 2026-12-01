#include <stdio.h>

struct Data
{
    int x;
};

int main()
{
    struct Data a = {10}, b;
    b = a;

    printf("%d", b.x);
    return 0;
}