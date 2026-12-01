#include <stdio.h>

struct Student
{
    int marks;
};

int main()
{
    struct Student s = {85};
    printf("Marks = %d", s.marks);
    return 0;
}