#include<stdio.h>

void main()
{
    int i, j, k, n;
    printf("Enter the numebr of rows :");
    scanf("%d", &n);
    for (i = 1; i <= n ; i++){
        for(j = i; j <= n; j++){
            printf("%d\t", j);
        }
        for(k = 1; k < i*2; k++){
            printf("\t");
        }
        for(j = n ; j >= i; j--){
            printf("%d\t", j);
        }
        printf("\n");
    }
}

// Enter the numebr of rows :5
// 1       2       3       4       5               5       4       3       2       1
// 2       3       4       5                               5       4       3       2
// 3       4       5                                               5       4       3
// 4       5                                                               5       4
// 5                                                                               5