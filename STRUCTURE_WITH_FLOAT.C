#include <stdio.h>

struct Data
{
    float x;
};

int main()
{
    struct Data d = {5.5};

    printf("%.2f", d.x);
    return 0;
}