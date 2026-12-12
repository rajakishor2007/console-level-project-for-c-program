/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add(int a,int b){
    printf("%d",a+b);
    printf("\n");
}
void sub(int a,int b){
    printf("%d",a-b);
    printf("\n");

}
void multi(int a,int b){
    printf("%d",a*b);
    printf("\n");

}
void div(int a,int b){
    printf("%d",a/b);
    printf("\n");

}
int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    add(x,y);
    sub(x,y);
    multi(x,y);
    div(x,y);
}    
