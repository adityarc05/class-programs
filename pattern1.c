#include<stdio.h>

void main(){
    int i, j, n;
    
    printf("Enter the rows : ");
    scanf("%d", &n);
    for (i = 0; i <n; i ++){
        for (j = 0; j <= i; j++){
            printf("%d\t",i );
            
        }
        printf("\n");
    }
}

// Enter the rows : 5
// 0
// 1       1
// 2       2       2
// 3       3       3       3
// 4       4       4       4       4