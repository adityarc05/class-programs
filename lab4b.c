#include<stdio.h>

void main(){
    int s, b;
    printf("Enter the storage : ");
    scanf("%d", &s);
    if (s <= 200){
        b = s*.8;
    }
    else if (s >200 && s <= 300){
        b = (200 * .8) + ((s-200)* .9);
    }
    else{
        b = (200 * .8) + (100*.9) + ((s-300)*1);
    }
    b += 100;
    if (b > 400){
        b += (b*.15);
    }
    printf("bill is : %d", b);
}