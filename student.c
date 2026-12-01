#include <stdio.h>
#include <string.h>
 union student{
    int rollno;
    char name[50];
    float marks;
};
int main(){
    union student s1;
    s1.rollno=101;
     printf("roll no=%d\n",s1.rollno);
    // strcpy(s1.name,"Anubhav");
    strcpy(s1.name,"Ravi");
     printf("name=%s\n",s1.name);
    s1.marks=89.6;
   
   
    printf("marks=%f\n",s1.marks);
    return 0;
}


