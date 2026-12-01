#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    if(n>=1 && n<=100)
    printf("Number is in range");
    else
    printf("Number is out of range");
    return 0;
}