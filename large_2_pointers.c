#include<stdio.h>

void main(){
    int a,b, l ;
    int *p, *p1;
    printf("Enter the two numbers : ");
    scanf("%d%d", &a, &b);
    p = &a;
    p1 = &b;
    if (*p >*p1){
        printf("First number is greater");
    }
    else{
        printf("Second number is larger");
    }
}