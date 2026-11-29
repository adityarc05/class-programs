#include<stdio.h>

void main(){
    int isn[50], i, n, age, marks, option ;
    char name[50][50];
    printf("Enter the numebr of students :  ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("Enter the name of %d student : ", i+1);
        scanf("%s", name[i]);
        printf("Enter the age : ");
        scanf("%d", &age);
        printf("Enter the marks of student %d: ", i+1);
        scanf("%d", &marks);
    }
    printf("Data stored ");
    do{
        printf("Options : \n");
        printf("1. Access data of student\n2. Remove student\n3. Exit ");
        scanf("%d", &option);
    }while(option != 3);
}