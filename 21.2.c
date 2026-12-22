/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

union student
{
int rollno;
int salary;

};
int main (){ 

    union student s [3];
    for(int i=0;i<3;i++){
        printf("enter student id=");
        scanf("%d",&s[i]);
    }
    printf("student id\n");
    for(int i=0;i<3;i++){
        printf("%d\n",s[i]);
        
    }
}


