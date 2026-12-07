#include<stdio.h>

void main(){

    int a;
    int *p;
    printf("enter the number : ");
    scanf("%d", &a);
    p = &a;
    printf("Square of number %d is  :%d ", a, *p**p);
}