#include<stdio.h>

 void main(){
    int a[50], t, i, n;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for(i = 0; i <n; i++){
        printf("Enter the %d element : ", i+1);
        scanf("%d", &a[i]);

    }
    printf("Original array :");
    for(i = 0; i < n; i++){
        printf("%d\n", a[i]);
    }
    for(i = 0; i != (n-i-1); i++){
        t = a[i];
        a[i] = a[n-i-1];
        a[n-i-1] = t;
    }
    printf("Reversed array  is : ");
    for(i = 0; i <n; i++){
        printf("%d\n", a[i]);
    }
 }