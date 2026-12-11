/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add(int x,int y);
void sub(int x,int y);
void mul(int x,int y);
void div(int x,int y);
void add(int x,int y){
    printf("%d\n",x+y);
    
}
void sub(int x,int y){
    printf("%d\n",x-y);
   
    
}
void mul(int x,int y){
     printf("%d\n",x*y);
}
void div(int x,int y){
   printf("%d\n",x/y);
    
}
int main()
{
    
   int a,b;
   printf("enter the number");
   scanf("%d %d",&a,&b);
   add(a,b);
   sub(a,b);
   mul(a,b);
   div(a,b);
}