#include<stdio.h>

int fact(int n);
void main(){
    int x, a;
    printf("Enter the number :  ");
    scanf("%d", &a);
    x = fact(a);
    printf("%d", x);
}

int fact(int a){
    if (a == 0 || a == 1){
        return 1;
    }
    else{
        return fact(a-1)*a;
    }
}