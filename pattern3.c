#include<stdio.h>

void main(){
    int i, j, n, k, z =0, x = 1 ;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for(i = n-1; i >= 0; i--){
        for (j = i; j >= 0; j--){
            printf("%d\t", z);
            z++;
        }
        for (k = 0; k < x; k++){
            printf(" \t|");
        }
        printf("\n");
        
    }
}