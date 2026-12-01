#include<stdio.h>
int main(){
    float f;

    printf("Enter fahrenheit:");
    scanf("%f",&f);
    printf("celcius=%.2f",(f-32)*5/9);
    return 0;
    
}