#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++){
        for(j = 1; j<= i; j++){
            printf("*\t" );
        }
        for(k = 0; k <= 2*(n-i); k++){
            printf("\t");
        }
        for(j = 1; j <= i; j++){
            printf("*\t");
        }
        printf("\n");
    }
    for(i = n; i >=0; i--){
        for(j = i+1; j > 0; j--){
            printf("*\t");
        }
        for(k = 0; k < 2*(n-i); k++){
            printf("\t");
        }
        for(j = i; j >= 1; j--){
            printf("*\t");
        }
        printf("\n");
    }
}

// Enter the number of rows : 5
// *                                                                               *
// *       *                                                               *       *
// *       *       *                                               *       *       *
// *       *       *       *                               *       *       *       *
// *       *       *       *       *               *       *       *       *       *
// *       *       *       *       *       *       *       *       *       *       *
// *       *       *       *       *                       *       *       *       *
// *       *       *       *                                       *       *       *
// *       *       *                                                       *       *
// *       *                                                                       *
// *