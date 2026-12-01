#include <stdio.h>

struct Student
{
    int a, b, c;
};

int main()
{
    struct Student s = {80, 70, 90};

    printf("Total = %d", s.a + s.b + s.c);
    return 0;
}