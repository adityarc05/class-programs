#include<stdio.h>


void main(){
    int c, f;
    printf("Enter the name in celcius : \n");
    scanf("%d", &c);
    f = (c*9/5)+32;
    printf("Temperature in farehheit is : %d", f);
}