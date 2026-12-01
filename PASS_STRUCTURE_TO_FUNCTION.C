#include <stdio.h>

struct Data
{
    int x;
};

void show(struct Data d)
{
    printf("%d", d.x);
}

int main()
{
    struct Data d = {50};
    show(d);
    return 0;
}