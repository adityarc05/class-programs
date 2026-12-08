#include<stdio.h>

int fact(int a);

 void main(){
    int a, x;
    int *p;
    printf("Enter the numebr :  ");
    scanf("%d", &a);
    p = &a;
    x = fact(*p);
    printf("The factorial of numebr %d is  : %d",a ,x);
 }

 int fact(int a){
    if ( a== 1 || a ==0){
        return 1;
    }
    else{
        return fact(a-1)*a;
    }
 }