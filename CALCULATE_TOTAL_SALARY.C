#include <stdio.h>

struct Employee
{
    int salary;
};

int main()
{
    struct Employee e[3] = {{1000}, {2000}, {3000}};

    printf("Total = %d",
    e[0].salary + e[1].salary + e[2].salary);

    return 0;
}