#include<stdio.h>

void main(){
    int rem, a, b, len, wid;
    printf("Enter the length in cm : ");
    scanf("%d", &len);
    printf("Enter the width in cm : ");
    scanf("%d", &wid);
    a = len;
    b = wid;
    while(b != 0){
        rem = a%b;
        a = b;
        b = rem;
    }
    printf("Largest possible length is : %d", a);
}