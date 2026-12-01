#include<stdio.h>

void main(){
    int i, j, n, temp;
    int a[50];
    printf("Enter the number of elements  : ");
    scanf("%d", &n);
    for (i = 0; i < n ; i++){
        printf("Enter the element %d :", i+1);
        scanf("%d", &a[i]);
    }
    printf("Elements of array are : \n");
    for (i = 0; i<n ; i++){
        printf("%d\t", a[i]);
    }
    for (i = 0; i < n; i++){
        for(j = 0; j < n-i-1; j++){
            if (a[j] > a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;

            }
        }
    }
    printf("\nSorted list in descending order :\n ");
    for(i = n-1; i>=0; i--){
        printf("%d\t", a[i]);
    }
    
}