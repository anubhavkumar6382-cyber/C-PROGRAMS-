#include <stdio.h>

struct Data
{
    int x;
};

struct Data get()
{
    struct Data d = {10};
    return d;
}

int main()
{
    struct Data d = get();

    printf("%d", d.x);
    return 0;
}