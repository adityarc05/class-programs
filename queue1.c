#include<stdio.h>

void push(int a[], int e, int n);

int pull(int a[], int n);

void main(){
    int a[50], n, i, o, e, x ;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = 0; i < n; i++){
        printf("Enter tkhe first element of queue : ");
        scanf("%d", &a[i]);

    }
    printf("Queue elements\n");
    for(i = 0; i < n; i++){
        printf("%d\t", a[i]);
    }
    printf("\nEnter the option : 1. Push 2. Pull : ");
    scanf("%d", &o);
    if (o == 1){
        printf("Enter the element pushed : ");
        scanf("%d", &e);
        
        push(a, e, n);
        n++;
        
        
    }
    else if (o == 2){
        x = pull(a, n);
        printf("Pulled element : %d\n", x);
    }
    else{
        printf("invalid option");
    }
    printf("Queue elements are : \n");
    for  (i = 0; i < n; i++){
        printf("%d\t", a[i]);
    }
}

void push(int a[], int e, int n){
    
    a[n] = e;
    n++;
    
}
int pull(int a[], int n){
    int i;
    int z =  a[0];
    for(i = 0; i < n; i++){
        a[i] = a[i+1]; 
    }
    return z;
     
}