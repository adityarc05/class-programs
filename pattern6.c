#include<stdio.h>

void main(){
    int i, j, n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for (i = 1 ; i < n; i++ ){
        for (j = i; j >= 1; j--){
            printf("%d\t", j);
        }
        printf("\n");
    }
}

// Enter the number of rows : 5
// 1
// 2       1
// 3       2       1
// 4       3       2       1