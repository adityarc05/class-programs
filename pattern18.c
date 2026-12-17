#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for(i = n-1; i >= 0; i--){
        for(j = (n-i); j >= 1; j--){
            printf("%d\t", j);
        }
        for (k = i; k >= 0; k--){
            printf("\t");
            
        }
        for(j = i+1; j <= n; j++){
            printf("%d\t", j);
        }

        printf("\n");
    }
}