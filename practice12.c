#include<stdio.h>

#include<string.h>

void main(){
    int l1, k = 0, i;
    char a[50], b[50];
    printf("Enter the string : ");
    scanf("%s", a);
    l1 = strlen(a);
    for (i = l1-1; i >= 0; i--){
        b[k] = a[i];
        k++;
    }
    b[k] = '\0';
    printf("String1  : %s \n String2 : %s\n", a, b);
    int x = strcmp(a, b);
    if (x == 0){
        printf("Palindrome");
    }
    else{
        printf("Not palindrome.");
    }
}