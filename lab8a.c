#include<stdio.h>
#include<string.h>
void main(){
    char fn[50], im[50], n[50];
    int i , k = 0, lim, l;
    printf("Enter the first name  :");
    scanf("%s", fn);
    printf("Enter the intital : ");
    scanf("%s", im);
    printf("Enter the limit : ");
    scanf("%d", &lim);
    for (i = 0; fn[i] != '\0'; i++){
        n[k] = fn[i];
        k++;
    }
    n[k] = ' ';
    k++;
    for(i = 0; im[i] != '\0'; i++){
        n[k] = im[i];
        k++;
    }
    n[k] = '\0';
    printf("Full name: %s\n", n);
    int x = strlen(n);
    if(x > lim){
        printf("The name doesn't fit on the wristband  ");
    }
    else{
        printf("The name fits on the wristband");
    }
}