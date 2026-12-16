#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for (i = 0; i < n; i++){
        for (j = n-i; j >= 1; j--){
            printf("%d\t", j);
        }
        for (k = 0 ; k <= 2*i; k++){
            printf("\t");
        }
        for(j = 1; j <= (n-i); j++){
            printf("%d\t", j);
        }

        printf("\n");
    }
}

// Enter the number of rows : 5
// 5       4       3       2       1               1       2       3       4       5
// 4       3       2       1                               1       2       3       4
// 3       2       1                                               1       2       3
// 2       1                                                               1       2
// 1                                                                               1