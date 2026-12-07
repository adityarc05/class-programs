#include<stdio.h>

void main(){
    int *p1, *p2;
    int a, b, t;
    printf("Enter the two numbrers:  ");
    scanf("%d%d", &a, &b);
    printf("Numbers before swapping :  %d  %d\n",a, b);
    p1 = &a;
    p2 = &b;
    t = *p1;
    *p1 = *p2;
    *p2  = t;
    printf("Numbers after swapping :  %d  %d\n",a, b);

}