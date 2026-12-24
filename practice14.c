#include<stdio.h>

void main(){
    int n1, n2, s, n, i;
    printf("Enter the number : ");
    scanf("%d", &n);
    n1 = 0;
    n2 = 1;
    if (n == 0){
        printf("%d\n", n1);
    }
    else if(n == 1){
        printf("%d\n%d", n1, n2);
    }
    else{
        printf("%d\n%d\n", n1, n2);
        for(i = 3; i <= n; i++){
            s = n1+n2;
            printf("%d\n", s);
            n1 = n2;
            n2 = s;
        }
    }
}