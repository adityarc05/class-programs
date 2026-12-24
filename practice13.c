#include<stdio.h>

int fact(int n);

void main(){
    int n;
    printf("Enter the numebr : " );
    scanf("%d", &n);
    printf("factorial is :, %d", fact(n));
}

int fact(int n){
    if (n == 0){
        return 1;
    }
    else{
        return fact(n-1)*n;
    }
}