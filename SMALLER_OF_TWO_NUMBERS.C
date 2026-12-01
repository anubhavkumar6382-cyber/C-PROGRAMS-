#include<stdio.h>
int main(){
     int a,b;
     printf("Enter two numbers:");
     scanf("%d %d",&a,&b);

     if(a<b)
     printf("smaller=%d",a);
     else if (b<a)
     printf ("smaller=%d",b);
     else
     printf("Both are equal");

     return 0;
}