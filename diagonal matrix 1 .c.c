/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int m, n;
    printf("enter the value of rows and column\n");
    scanf("%d %d", &m, &n);

    int a[m][n];
    int sum = 0;

    printf("enter elements of the matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", a[i][j]);
            if (i == j) {
                sum += a[i][j];
            }
        }
        printf("\n");
    }

    printf("sum of diagonal elements = %d\n", sum);

    return 0;
}    