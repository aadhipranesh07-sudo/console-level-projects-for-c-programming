/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdbool.h>
bool palindrome(int n){
    int temp=n;
    int rev=0;
    while(n!=0){
        int rem=n%10;

rev=rev*10+rev;
n/=10;
}
return temp==rev;
}
int main(){
    int n;
    scanf("d",&n);
    if(palindrome(n)){
        printf("%d is a palindrome",n);
    }
}
