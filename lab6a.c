#include<stdio.h>

void main(){
    int a[50], n, k, l, h, m, f;
    printf("Enter the number of element : ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        printf("Enter the %d number : ", i+1);
        scanf("%d", &a[i]);
    }
    
    printf("Enter the key : ");
    scanf("%d", &k);
    l = 0; 
    h = n-1;
    while(h >= l){
        m = (l+h)/2;
        if (a[m] == k){
            f = 1;
            break;
        }
        else if (a[m] < k){
            l = m+1;
        }
        else{
            h = m-1;
        }
    }
    if (f == 1 ){
        printf("Element found at position %d" , m+1);
    }
    else{
        printf("Elemet not found");
    }
}