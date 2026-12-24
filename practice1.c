#include<stdio.h>

void add(int a[50][50], int b[50][50], int m, int n);

void main(){
    int i,j ,k ,m, n, a[50][50], b[50][50] ;
    printf("Enter the numebr of rows and colums : ");
    scanf("%d%d", &m, &n);
    printf("Enter the elemens of matrix A :\n");
    for(i = 0; i< m; i++){
        for(j = 0; j < n; j++ ){
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter the elements of matrix B :");
    for(i = 0; i< m; i++){
        for(j = 0; j < n; j++ ){
            scanf("%d", &b[i][j]);
        }
    }
    for(i = 0; i< m; i++){
        for(j = 0; j < n; j++ ){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    for(i = 0; i < m; i++){
        for(j = 0; j < n; j++ ){
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
    add(a, b, m, n);

}   

void add(int a[50][50], int b[50][50], int m, int n){
    int i,j, c[50][50];
     for(i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            c[i][j] = a[i][j]+b[i][j];
        }
     }
    printf("Matrix addition : \n");
    for(i = 0; i< m; i++){
        for(j = 0; j < n; j++ ){
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }
}