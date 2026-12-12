#include <stdio.h>

int swap(int *a,int*b){
    int c;
    c=*a;
    *a=*b;
    *b=c;
     printf("After swapping %d %d\n",*a,*b);
}
 
int main() {   
    int a=5;
    int b=10;
    printf("before swapping %d %d\n",a,b);
    swap(&a,&b);
    return 0;
}
