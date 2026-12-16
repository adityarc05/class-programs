#include<stdio.h>

void main(){
    int i, j, n, k, z =0, x = 1 ;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    for(i = n-1; i >= 0; i--){
        for (j = i; j >= 0; j--){
            printf("%d\t", z);
            z++;
        }
        for (k = 0; k < x; k++){
            printf(" \t");
        }
        printf("\n");
        
    }
}
// Enter the number of rows : 5
// 0       1       2       3       4        
// 5       6       7       8        
// 9       10      11       
// 12      13       
// 14  