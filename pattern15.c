#include<stdio.h>

void main(){
    int i, j, n, k;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for (i = 0; i< n; i++){
        for (k = (n-i-1) ; k >= 1; k--){
            printf("\t");
        }
        for(j = 0; j < (i*2)+1; j++){
            printf("*\t");
        }
        printf("\n");
    }
    for(i = 1; i <n ; i++){
        for(k = 1; k<=i; k++){
            printf("\t");
        }
        for (j = (2*(n-i-1))+1; j >= 1; j--){
            printf("*\t");
        }
        printf("\n");
    }
}

// Enter the number of rows : 5
//                                 *
//                         *       *       *
//                 *       *       *       *       *
//         *       *       *       *       *       *       *
// *       *       *       *       *       *       *       *       *
//         *       *       *       *       *       *       *
//                 *       *       *       *       *
//                         *       *       *
//                                 *