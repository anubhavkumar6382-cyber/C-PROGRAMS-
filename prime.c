#include <stdio.h>
int main(){
    int i=2,num;
    printf("Enter the value of num:");
    scanf("%d",&num);
    while(i<num){
        if(num%i==0){
            printf("It is not prime number");
            return 0;
        }
        i++;
    }
    if(i==num){
        printf("It is prime number");
        return 0;
    }
}