#include <stdio.h>

struct Num
{
    int a, b;
};

int main()
{
    struct Num n = {10, 20};
    printf("Sum = %d", n.a + n.b);
    return 0;
}