#include<stdio.h>


void main(){

    int i, t, l, h, f, n, m ,a[50], k;
    printf("enter the number of element : ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("enter the %d  digit  : ", i+1);
        scanf("%d", &a[i]);
    }
    l = 0; 
    h = n-1;
    printf("Enter the key : ");
    scanf("%d", &k);
    while(l <= h){
        m = (l+h)/2;
        if (a[m] == k){
            f = 1;
            break;
        }
        else if(k > a[m]){
            l = m+1;
        }
        else{
            h = m-1;
        }
    }
    if (f == 1){
        printf("Elemeent found at position %d", m+1);
    }
    else{
        printf("Element not found");
    }

}