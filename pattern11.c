#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the max number : ");
    scanf("%d", &n);
    for (i = 1; i <= n ; i++){
        for(k = 0 ; k < n-i; k++){
            printf("\t");
        }
        for(j = 1; j <= 2*i-1; j++){
            printf("*\t");
        }
        printf("\n");
    }
    for (i = 1; i <= n ; i++){
        for(k = 0; k < i ; k++){
            printf("\t");
        }
        for(j = n+2; j >= 2*i-1; j--){
            printf("*\t");
        }
        printf("\n");
    }
    


}

// Enter the max number : 5
//                                 *
//                         *       *       *
//                 *       *       *       *       *
//         *       *       *       *       *       *       *
// *       *       *       *       *       *       *       *       *
//         *       *       *       *       *       *       *
//                 *       *       *       *       *
//                         *       *       *
//                                 *