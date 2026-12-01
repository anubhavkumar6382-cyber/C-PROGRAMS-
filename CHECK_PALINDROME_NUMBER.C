#include<stdio.h>
int main (){
    int n,original,rev=0,r;
    scanf("%d",&n);
    original=n;
    while (n>0){
        r=n%10;
        rev=rev*10+r;
       n= n/10;

    }
    if(original==rev)
    printf("palindrome");
    else
    printf("Not palindrome");
    return 0;
}