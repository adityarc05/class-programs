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