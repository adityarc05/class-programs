#include<stdio.h>

void swap_value(int a, int b);
void swap_ref(int *a, int *b);

void main(){
    int a, b;
    int *p1, *p2;
    printf("Enter the two numbers : ");
    scanf("%d%d", &a , &b);
    printf("Number before swapping : %d %d \n", a, b);
    swap_value(a, b);
    printf("Swaping by passing value(call by value): %d %d\n", a, b);
    p1 = &a;
    p2 = &b;
    swap_ref(p1 , p2);
    printf("Swapping by passing addres (call by reference) : %d %d", a, b );


}

void swap_value(int a, int b){
    int t;
    t = a;
    a = b;
    b = t;
}
void swap_ref(int *a, int *b){
    int t;
    t = *a;
    *a = *b;
    *b = t; 
}