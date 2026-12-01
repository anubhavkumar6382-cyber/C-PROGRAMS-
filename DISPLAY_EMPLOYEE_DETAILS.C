#include <stdio.h>

struct Employee
{
    int id;
    float salary;
};

int main()
{
    struct Employee e = {101, 25000};

    printf("ID = %d\n", e.id);
    printf("Salary = %.2f", e.salary);

    return 0;
}