#include <stdio.h>

struct Employee
{
    int id;
    char name[20];
};

int main()
{
    struct Employee e = {101, "Aman"};

    printf("ID = %d\n", e.id);
    printf("Name = %s", e.name);

    return 0;
}