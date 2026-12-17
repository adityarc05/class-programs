#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for(i = n; i > 0; i--){
         for (k = i-1; k >= 0; k--){
            printf("\t");
         }
         for(j = n; j >= i; j-- ){
            printf("%d\t", j);
         }
         for(j = i+1 ; j<= n; j++){
            printf("%d\t", j);
         }
         printf("\n");
    }
    for(i = 1; i < n; i++){
        for(k = 0; k <= i; k++){
            printf("\t");
        }
        for (j = n; j >= i+1; j-- ){
            printf("%d\t", j);
        }
        for (j = i+2 ; j <= n; j++){
            printf("%d\t", j);
        }
        printf("\n");
    }
}

// Enter the number of rows : 5
//                                         5
//                                 5       4       5
//                         5       4       3       4       5
//                 5       4       3       2       3       4       5
//         5       4       3       2       1       2       3       4       5
//                 5       4       3       2       3       4       5
//                         5       4       3       4       5
//                                 5       4       5
//                                         5