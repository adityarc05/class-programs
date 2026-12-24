#include<stdio.h>
#include<string.h>


void main(){
    char s[50], a[50];
    int i, l1, l2;
    printf("Enter the string 1; ");
    scanf("%s", s);
    printf("Enter the string 2 : " );
    scanf("%s", a);
    l1 = strlen(s);
    l2 = strlen(a);
    if (l1 != l2){
        printf("Strings are not equal ");
    }
    else{
        for (i = 0; s[i] != '\0'; i++){
            if (s[i] != a[i]){
                printf("Strings are not equal");
                break;
            }
        }
        printf("Strings are equal");

    }
}