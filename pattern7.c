#include<stdio.h>

void main(){
    int i, j, k, n;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = n-1; i >= 0; i-- ){
        
        for(k = i-1 ; k >= 0; k--){
            printf("\t");
        }
        for (j = 1; j < n-i ; j++){
            printf("%d\t", j);
            
        }
        
        printf("\n");
    }
}
// Enter the number of elements : 5

//                         1
//                 1       2
//         1       2       3
// 1       2       3       4