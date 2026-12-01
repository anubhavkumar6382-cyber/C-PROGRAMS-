#include <stdio.h>

struct Student
{
    char name[20];
};

int main()
{
    struct Student s = {"Amit"};
    printf("%s", s.name);
    return 0;
}