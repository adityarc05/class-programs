#include<stdio.h>

int  search(int a[], int key, int n);

int search(int a[], int key, int n){
    int x, m, f = 0, l =  n-1;
    while(f <= l){
        m = (f+l)/2;
        if (a[m] > key){
            l = m-1;
        }
        else if (a[m] == key){
            x = 1;
            break;
        }
        else{
            f = m+1;
        }
    }
    if (x == 1){
        return m;
    }
    else{
        return -1;
    }

}

void main(){
    int res,i , n, key, a[50];
    printf("Enter number of elements : ");
    scanf("%d", &n);
    printf("Enter elements in ascending order : ");
    for(i = 0; i< n; i++){
        scanf("%d", &a[i]);}
        printf("enter the key : ");
        scanf("%d", &key);
    res = search(a, key, n);
    if(res != -1){
        printf("Found at position %d", res+1);
    }
    else{
        printf("Element not found");
    }
}

