#include<stdio.h>

void main(){
    int n, i, j;
    printf("enter the number of rows : ");
    scanf("%d", &n);
    int k = 1;
    for(i = 0 ; i < n; i++){
        for(j = 0; j < i; j ++){
            printf("%d\t", k);
            k++;
        }
        printf("\n");
    }
}