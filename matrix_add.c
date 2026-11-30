#include<stdio.h>

void main(){
    int i, j, m, n;
    char m1[50][50], m2[50][50], m3[50][50];
    printf("Enter the Number of rows (m) : ");
    scanf("%d", &m);
    printf("Enter the numeber of columns (n) : ");
    scanf("%d", &n);
    printf("Enter the elements of matrix 1 : ");
    for(i = 0; i< m; i++){
        for(j = 0 ; j < n; j++){
            scanf("%d", &m1[i][j]);
        }
    }
    printf("Enter the elements of matrix 2 : ");
    for(i = 0; i< m; i++){
        for(j = 0 ; j < n; j++){
            scanf("%d", &m2[i][j]);
        }
    }
    for(i = 0; i< m; i++){
        for(j = 0 ; j < n; j++){
            m3[i][j] = m1[i][j] + m2[i][j];
        }
    }
    printf("Matrix Addition : \n");
    for(i = 0; i< m; i++){
        for(j = 0 ; j < n; j++){
            printf("%d\t", m3[i][j]);
        }
        printf("\n");
    }


}