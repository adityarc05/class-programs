#include<stdio.h>

void main(){
    int n, l, r = 0;
    printf("Enter the number : ");
    scanf("%d", &n);
    int ref = n;
    while(n != 0){
        l = n %10;
        r = (r*10)+l;
        n /= 10;
    }
    if (ref = r){
        printf("Palindrome");
    }
    else{
        printf("Not palindrome");
    }
}

