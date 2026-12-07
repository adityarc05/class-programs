#include<stdio.h>
int fact(int a);
void main(){
    int x, a;
    int *p;
    printf("Enter the number :  ");
    scanf("%d", &a);
    p = &a;
    x = fact(*p);
    printf("%d", x);
}

int fact(int a){
    int i,res = 1;
    for ( i = 1; i <= a; i++){
        res *= i;
    }
    return res;
}