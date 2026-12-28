#include<stdio.h>

void read_mat(int a[50][50], int m, int n);
void print_mat(int a[50][50], int m, int n);
void com_mat(int a[50][50],int b[50][50],int c[50][50], int m, int n, int q);

void main(){
    int a[50][50], b[50][50], c[50][50], m, n, p, q;
    printf("Enter the rows and colums of mat A : ");
    scanf("%d%d", &m, &n);
    printf("Enter the rows and colums of mat B : ");
    scanf("%d%d", &p, &q);
    if (n != p){
        printf("Matrix multiplication not possible\n");
    }
    else{
        printf("Enter the elements of mat A : \n");
        read_mat(a, m, n);
        printf("Enter the elements of mat B : \n");
        read_mat(b, p, q);
        printf("MAtrix elements of mat A : \n");
        print_mat(a, m, n);
        printf("Matrix elements of mat B : \n");
        print_mat(b, p, q);
        com_mat(a, b, c, m, n, q);
        print_mat(c, m, q);
    }
}

void read_mat(int a[50][50], int m, int n){
    int i, j;
    for (i = 0; i < m; i ++){
        for (j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
}

void print_mat(int a[50][50], int m, int n){
    int i, j;
    for (i = 0; i < m; i ++){
        for (j = 0; j < n; j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}

void com_mat(int a[50][50],int b[50][50],int c[50][50], int m, int n, int q){
    int i, j, k;
    for (i = 0; i < m; i++){
        for (j = 0; j < q; j++){
            c[i][j] = 0;
            for(k = 0; k < n; k++){
                c[i][j] += (a[i][k] * b[k][j]);
            }
        }
    }
}