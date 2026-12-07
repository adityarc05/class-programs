#include<stdio.h>

void main(){
    int a, b, sum;
    int *p1, *p2;
    printf("enter two numbers : ");
    scanf("%d%d", &a, &b);
    p1 = &a;
    p2 = &b;
    sum  = *p1 + *p2;
    printf("the sum is : %d", sum);

    
   
}