#include<stdio.h>


void main(){
    int n, l, r = 0, tn;
    printf("Enter the number : ");
    scanf("%d", &n);
    tn = n;
    while(n != 0){
        l = n%10;
        r = (r*10)+l;
        n /= 10;
    }
    if (r == tn){
        printf("Palindrome.");
    }
    else{
        printf("Not palindrome.");
    }
}