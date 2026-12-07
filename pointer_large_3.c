#include<stdio.h>

void main(){
    int a, b, c, max;
    int *p1, *p2, *p3;
    printf("Enter three numebrs : ");
    scanf("%d%d%D", &a, &b, &c);
    p1 = &a; p2 = &b; p3= &c;
    max = *p1;
    if(*p2 > max ){
        max = *p2;
    }
    if (*p3 > max){
        max = *p3;
    }
    printf("Largest number is  : %d", max);
}