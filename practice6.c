#include<stdio.h>

void main(){
    int i, j, a[50][50], b[50][50], n, m;
    printf("enter the numebr of rows and columns : ");
    scanf("%d%d", &m, &n);
    printf("Enter the elements of matrix A :\n");
    for(i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0; i < n ;i ++){
        for(j = 0; j < m; j++){
            b[i][j] = a[j][i];
        }
    }
    printf("Elements of matrix A is : \n");
    for(i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    printf("Elements of amtrix B : \n");
    for(i = 0; i < n; i++){
        for(j = 0; j < m; j++){
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    } 
}