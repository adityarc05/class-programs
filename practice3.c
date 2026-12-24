#include<stdio.h>

void main(){
    int i, j, n, t, a[50];
    printf("Enter the number of elements :  ");
    scanf("%d", &n);
    for(i = 0; i < n; i++ ){
        printf("Enter %d element : ", i+1);
        scanf("%d", &a[i]);
    }
    printf("The original arrray : \n");
    for(i = 0; i < n; i++){
        printf("%d\t", a[i]);
    }
    for(i = 0; i < n; i++){
        for(j = i+1; j< n; j++ ){
            if (a[i] > a[j]){
                t = a[i];
                a[i] = a[j];
                a[j ] = t;
            }
        }
    }
    printf("The sorted arrray : \n");
    for(i = 0; i < n; i++){
        printf("%d\t", a[i]);
    }
}