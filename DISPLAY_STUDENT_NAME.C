#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
};

int main()
{
    struct Student s = {1, "Rahul"};

    printf("Roll = %d\n", s.roll);
    printf("Name = %s", s.name);

    return 0;
}