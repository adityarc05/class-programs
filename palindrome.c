#include<stdio.h>

void main(){
    int n, i, rev = 0, x;
    printf("Enter the number :  ");
    scanf("%d", &n);
    int d = n;
    while(n != 0){
        x = n %10;
        rev = (rev*10)+x;
        n /= 10;
    }
    if (rev == d){
        printf("Number is palindrome ");
    }
    else{
        printf("Number is not palindrome");
    }


}