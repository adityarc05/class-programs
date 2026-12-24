#include<stdio.h>
#include<string.h>

void main(){
    char a[50], b[50], c[50];
    int i, k = 0;
    printf("Enter the string 1 : ");
    scanf("%s", a);
    printf("Enter the string 2 :");
    scanf("%s", b);
    for(i = 0; a[i] != '\0'; i++){
        c[k] = a[i];
        k++;
    }
    
    for(i = 0; b[i] != '\0'; i++){
        c[k] = b[i];
        k++;
    }
    c[k] = '\0';
    printf("Concatinated string is : %s", c);
}
