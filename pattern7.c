#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++ ){
        for(k = 1 ; k <= 5; k++){
            printf("\t");
        }
        for (j = i; j >= i; j--){
            printf("%d\t", j);
        }
        printf("\n");
    }
}