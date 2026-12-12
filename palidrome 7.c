/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdbool.h>
bool palindrome(int n){
    int temp=n;
    int rev=0;
    while(n!=0){
        int rem = n%10;
        rev=rev*10+rem;
        n/=10;
    }
    if(temp==rev){
        return true;
    }
    else{
        return false;
    }    
    }
int main(){
    int n;
    scanf("%d",&n);
    if(palindrome(n)==1){
        printf(" is a palidrome:");
    }else{
        printf("not a palindrome");
    }        
    }
 
