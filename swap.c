// #include <stdio.h>
// int swap(int a, int b){
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     printf("After swapping a=%d b=%d",a,b);
//     return 0;
// }
// int main(){
//     int a,b,res;
//     printf("Enter the value of a and b:");
//     scanf("%d%d",&a,&b);
//     printf("Before Swapping a=%d b=%d\n",a,b);
//     res=swap(a,b);
// }

#include <stdio.h>
void swap(int*,int*);

int main(){
    int a,b;
        scanf("%d%d",&a,&b);
        printf("Before swapping the value of %d and %d\n",a,b);
        swap(&a,&b);
        printf("\nAfter swapping the vlaue %d and %d\n",a,b);
        return 0;
    }
    void swap(int *i,int *j){
        int temp;
        temp=*i;
        *i=*j;
        *j=temp;
           printf("after Swapping value of %d and %d",i,j);
    }