#include <stdio.h>

struct Data
{
    int x;
};

int main()
{
    struct Data a = {10}, b = {20};

    printf("%d %d", a.x, b.x);
    return 0;
}