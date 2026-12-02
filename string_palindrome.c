#include<stdio.h>
#include<string.h>

void main(){
    char s[50], r[50];
    int i, len, c_r;
    printf("Enter the string : ");
    scanf("%d", s);
    len = strlen(s);
    int j = 0;
    for(i = len-1; i >= 0; i++){
        r[j] = s[i];
        j++;
    }
    c_r = strcmp(s, r);
    if (c_r == 0){
        printf("String is palindrome ");
    }
    else{
        printf("String is not palindrome");
    }
}