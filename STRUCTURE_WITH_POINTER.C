#include <stdio.h>

struct Data
{
    int x;
};

int main()
{
    struct Data d = {10};
    struct Data *p = &d;

    printf("%d", p->x);
    return 0;
}