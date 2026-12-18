/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<string.h>

struct student{
   long int reg_no;
   char name[50];
   char DOB[50];
};
int main(){
    struct student s1;
    struct student s2;
    
    s1.reg_no=710725105045;
    strcpy(s1.name,"Prathip");
    strcpy(s1.DOB,"11/02/2008");
    
     s2.reg_no=710725105018;
    strcpy(s2.name,"Hariprasath");
    strcpy(s2.DOB,"25/12/2007");
    
     
    
    printf("%d\n %s\n %s\n",s1.reg_no,s1.name,s1.DOB);
    printf("%d\n %s\n %s\n",s2.reg_no,s2.name,s2.DOB);
    
}
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    