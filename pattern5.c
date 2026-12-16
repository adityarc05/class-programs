#include<stdio.h>

void main(){
    int i,j , n;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for (i = 0 ; i < n; i++){
        for (j = 1 ; j <= i; j++){
            printf("%d\t", j);
        }
        printf("\n");
    }
}
// Enter the number of rows : 5

// 1
// 1       2
// 1       2       3
// 1       2       3       4