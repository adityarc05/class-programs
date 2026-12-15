#include<stdio.h>

void main(){
    int i, j, n, z = 0;
    // printf("Enter the number of rows : ");
    // scanf("%d", &n);
    // for(i = n-1; i >= 0; i--){
    //     for (j = i; j >= 0; j--){
    //         printf()
    //     }
    // }
    for(i = 0; i < 5; i++){
        for(j = 0 ; j < i; j++){
            printf(" |");
        }
        printf("\n");
    }
}