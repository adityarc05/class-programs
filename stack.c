#include<stdio.h>

void push(int a, int b[], int n);
int pop(int b[], int n);

void main(){
    int a[50], i,n, o, e, x;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter %d element : ", i+1);
        scanf("%d", &a[i]);
    }
    printf("Enter the option 1. push element, 2. Pop element :");
    scanf("%d", &o);
    if (o == 1){
        printf("Enter the element to push : ");
        scanf("%d", &e);
        
        push(e, a, n);
        n++;
        
    }
    else if ( o == 2){
        x = pop(a, n);
        printf("Element popped : %d \n", x);
    }
    else{
        printf("INVALID INPUT\n");
    }
    for (i =0 ; i < n; i++){
        printf("%d\t", a[i]);
    }

}

void push(int a, int b[], int n){
    int i;
    b[n] = a;
    n++;
}

int pop(int b[], int n){
    int x = b[n-1];
    int i;
    for(i = n-1; i < n-1; i++){
        b[i] = b[i+1];
    }
    n--;
    return x;

}