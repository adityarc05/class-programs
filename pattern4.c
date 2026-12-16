#include<stdio.h>

void main(){
    int i, j, n, z = 0;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for (i = 1 ; i < n+1; i++){
        for (j = 0; j < i; j++){
            printf("%d\t", i);
        }

        printf("\n");
    }

}

// Enter the number of rows : 5
// 1
// 2       2
// 3       3       3
// 4       4       4       4
// 5       5       5       5       5