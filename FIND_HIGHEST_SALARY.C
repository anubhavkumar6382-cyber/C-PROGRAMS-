#include <stdio.h>

struct Employee
{
    int salary;
};

int main()
{
    struct Employee e[3] = {{10000}, {20000}, {15000}};
    int i, m = 0;

    for(i = 1; i < 3; i++)
        if(e[i].salary > e[m].salary)
            m = i;

    printf("Highest Salary = %d", e[m].salary);
    return 0;
}