#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int i, found = 0;

    for(i = 0; i < 5; i++)
    {
        if(a[i] == 30)
        {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Found");
    else
        printf("Not Found");

    return 0;
}