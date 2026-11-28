#include<stdio.h>


void main(){
    int n, i, j, t, a[50];
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = 0; i <n ; i++){
        printf("Enter the %d element : ", i);
        scanf("%d", &a[i]);
    }
    printf("Original Array  is: \n");
    for (i = 0; i < n; i++){
        printf("%d\n", a[i]);

    }
    for (i = 0; i < n; i++){
        for(j = i +1; j < n; j++){
            if (a[i] > a[j]){
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
    printf("Sorted Array is :\n ");
    for (i = 0; i < n; i++){
        printf("%d\n", a[i]);

    }
}

