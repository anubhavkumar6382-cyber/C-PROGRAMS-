#include <stdio.h>

struct Student
{
    int marks;
};

int main()
{
    struct Student a = {80}, b = {90};

    if(a.marks > b.marks)
        printf("A is greater");
    else
        printf("B is greater");

    return 0;
}