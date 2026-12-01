#include <stdio.h>

struct Data
{
    char grade;
};

int main()
{
    struct Data d = {'A'};

    printf("%c", d.grade);
    return 0;
}