#include<stdio.h>
#include<string.h>

void main(){
    char a[50][50], t[50];
    int i, j, n;
    printf("Enter the number of eleemnts :  ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("Enter the %d name  : ", i+1);
        scanf("%s", a[i]);
    }
    for (i = 1; i < n ; i++){
        for(j = 0; j < n-i; j++){
            if ((strcmp(a[j], a[j+1])) > 0){
                strcpy(t, a[j]);
                strcpy(a[j], a[j+1]);
                strcpy(a[j+1], t);
            }
        }
    }
    printf("Student names in alphabetical order :\n");
    for(i = 0; i < n; i++){
        printf("%d) %s\n", i+1, a[i]);
    }
}