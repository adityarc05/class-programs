#include<stdio.h>

void main(){
    int a[50][50], m, n, i, j, b[50][50];
    printf("Enter the rows and columns  : ");
    scanf("%d%d", &m, &n);
    for (i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    printf("Elements of matrix are : \n");
    for (i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < m; i++){
        for (j = 0; j < n; j ++){
            b[j][i] = a[i][j]; 
        }
    }
    printf("transpose : \n");
    for (i = 0; i < n; i++){
        for (j = 0; j < m; j++){
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
}