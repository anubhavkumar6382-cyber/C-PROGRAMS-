#include <stdio.h>

struct Student
{
    int roll;
};

int main()
{
    struct Student s[5] = {{1}, {2}, {3}, {4}, {5}};
    int i;

    for(i = 0; i < 5; i++)
        printf("%d ", s[i].roll);

    return 0;
}