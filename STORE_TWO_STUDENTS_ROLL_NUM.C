#include <stdio.h>

struct Student
{
    int roll;
};

int main()
{
    struct Student s[2] = {{1}, {2}};

    printf("%d %d", s[0].roll, s[1].roll);
    return 0;
}