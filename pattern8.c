#include<stdio.h>

void main(){
    int i, j, k, n;
    
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    int z = n-1;
    for(i = 1; i< n; i++){        
        for (j = i ; j>= 1; j--){
            printf("%d\t", j);            
        }
        for (k = n-1; k >=0; k--){
            printf("\t");
        }
        for (k = n-1; k >=0; k--){
            printf("\t");
        }
        for (j = 1; j <= i; j++) {
            printf("%d\t", j);
        }
        
        printf("\n");
    }
}