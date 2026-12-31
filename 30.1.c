/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int arr[5];
int top=-1;
void push(int data)
{
    top++;
    arr[top=data];
}
void pop()
{
     printf("delete value:%d\n",arr[top]);
     top--;
}
void peek()
{
         printf("top value:%d\n",arr[top]);

}
int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
   peek();
   pop();
   pop();
   peek();
   
}