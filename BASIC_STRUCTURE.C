#include <stdio.h>

struct Student
{
    int roll;
};

int main()
{
    struct Student s;
    s.roll = 10;

    printf("Roll = %d", s.roll);
    return 0;
}