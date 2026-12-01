#include <stdio.h>

struct Student
{
    int a, b, c;
};

int main()
{
    struct Student s = {80, 70, 90};

    printf("Average = %.2f",
    (s.a + s.b + s.c) / 3.0);

    return 0;
}