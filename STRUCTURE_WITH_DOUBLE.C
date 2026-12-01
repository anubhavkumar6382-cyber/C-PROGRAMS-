#include <stdio.h>

struct Data
{
    double x;
};

int main()
{
    struct Data d = {12.5678};

    printf("%.2lf", d.x);
    return 0;
}