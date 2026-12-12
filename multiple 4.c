/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void muli();

void muli(){
    int a,b;
    printf("enter the number:");
    scanf("%d %d",&a,&b);
    printf("%d",a*b);
}

int main()
{
    muli();

    return 0;
}
