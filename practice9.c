#include<stdio.h>

void main(){
    int i, len = 0;
    char s[50];
    printf("Enter the string : ");
    scanf("%s", s);
    for (i = 0; s[i] != '\0' ; i++){
        len+= 1;
    }
    printf("Length is : %d", len);
}