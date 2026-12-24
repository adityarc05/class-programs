#include<stdio.h>

void main(){
    int i, k,f, n, a[50];
    printf("enter the number of elements : ");
    scanf("%d", &n);
    for( i= 0 ; i < n; i++){
        printf("Enter the %d element : ", i+1);
        scanf("%d", &a[i]);
    }
    printf("Enter the key : ");
    scanf("%d", &k);
    for(i = 0; i < n; i++){
        if(a[i] == k){
            f = 1;
            break;
        }
    }
    if (f == 1){
        printf("Element found at position : %d", i+1);
    }
    else{
        printf("Element not found");
    }
}