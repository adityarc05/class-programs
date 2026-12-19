#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++){
        for (j = 1; j <= i ; j++){
            printf("%d\t", j);
        }

        printf("\n");
    }
    for(i = n-1; i >= 1; i--){
        for(j = 1; j <= i; j++){
            printf("%d\t", j);
        }
        printf("\n");
    }
}

// Enter the number of rows : 7
// 1
// 1       2
// 1       2       3
// 1       2       3       4
// 1       2       3       4       5
// 1       2       3       4       5       6
// 1       2       3       4       5       6       7
// 1       2       3       4       5       6
// 1       2       3       4       5
// 1       2       3       4
// 1       2       3
// 1       2
// 1