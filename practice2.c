#include<stdio.h>

void main(){
    int i, j, n,t,  s[50];
    printf("Enter the numebr of elements : ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("ENter the %d element : ", i+1);
        scanf("%d", &s[i]);
    }
    printf("THe original array :\n");
    for(i = 0; i < n; i++){
        printf("%d\t", s[i]);
    }
    for(i = 0; i <n; i++){
        for(j = 0 ; j <= (n-i-1); j++){
            if (s[j] > s[j+1]){
                t = s[j];
                s[j] = s[j+1];
                s[j+1] = t;
            }
        }
    }
    printf("THe sorted array :\n");
    for(i = 0; i < n; i++){
        printf("%d\t", s[i]);
    }
}