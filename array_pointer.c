#include<stdio.h>

void main(){
    int a[5] = {1, 2, 3, 5, 6},i;
    int *p = &a[0];
    for (i = 0; i < 5; i++){
        printf("%d\t", p[i]);
    }
}