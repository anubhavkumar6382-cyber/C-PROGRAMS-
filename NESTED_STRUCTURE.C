#include <stdio.h>

struct Address
{
    int pin;
};

struct Student
{
    int roll;
    struct Address a;
};

int main()
{
    struct Student s = {1, {12345}};

    printf("Roll = %d\n", s.roll);
    printf("PIN = %d", s.a.pin);

    return 0;
}