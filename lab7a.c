#include<stdio.h>

int prime(int n);

void main(){
    int n, res;
    printf("Enter the number : ");
    scanf("%d", &n);
    res = prime(n);
    if(res == 1){
        printf("Numeber is prime");
    }
    else{
        printf("Numeber is not prime");
    }
}

int prime(int n){
    int i;
    if (n <= 1){
        return 0;
    }
    else{
        for (i = 2; i <= n/i; i++){
            if (n%i == 0){
                return 0;
            }
        }
        return 1;
    }
}