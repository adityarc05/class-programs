#include<stdio.h>

void main(){
    int  i, j, k, n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for (i = 1; i < n; i++){
        for (j = i; j >= 1; j--){
            printf("%d\t", j);
        }
        for (k = 0; k < 2*(n-i); k++){
            printf("\t");
        }
        for (j = 1; j <= i; j++){
            printf("%d\t", j);
        }
        printf("\n");
    }
}