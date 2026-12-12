/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<stdio.h>
int main() 
{
    int i,j;
    for(int i=1;i <= 5;i++){
        for( int j=1;j<=5;j++){
            if((j==1|| i==1||i==3)||(j==5&&i==2)||(i==4&&j==4)||(i==5&&j==5)){
            printf("*");
            }
          else {
            printf(" ");
          }
       
        }
    printf("\n");
}
}