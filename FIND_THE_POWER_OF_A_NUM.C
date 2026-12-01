#include<stdio.h>
int main (){
    int base,exp,i;
    long long result=1;
    scanf("%d %d",&base,&exp);
    if(exp<0){
        printf("use a non-negative exponent\n");
        return 0;
    }
    for(i=1;i<=exp;i++)
    {result*=base;}
    printf("Result=%11d",result);
    return 0;
}