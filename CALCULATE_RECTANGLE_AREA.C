#include <stdio.h>

struct Rectangle
{
    int length, width;
};

int main()
{
    struct Rectangle r = {5, 4};

    printf("Area = %d", r.length * r.width);
    return 0;
}