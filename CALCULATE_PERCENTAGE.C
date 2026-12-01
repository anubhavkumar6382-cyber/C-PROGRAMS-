#include<stdio.h>
int main(){
    float obtained ,total;
    printf("Enter obtained and total:");
     scanf("%f %f",&obtained,&total);
     printf ("percentage=%.2f",obtained/total*100);
     return 0;
}