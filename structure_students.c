#include<stdio.h>

struct student{
    int id;
    char name[50];
    int marks;

};

void main(){
    struct student s[50];
    int n, i, o;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    for (i = 0; i < n; i++){
        printf("Enter the id of student %d  :", i+1);
        scanf("%d", &s[i].id);
        printf("Enter the name of %d student : ", i+1);
        scanf("%s", s[i].name);
        printf("Enter the marks : ");
        scanf("%d", &s[i].marks);
    }
    printf("Enter the index of student to access : ");
    scanf("%d", &o);
    printf("ID\t NAME\t MARKS\n");
    printf("%d\t %s\t %d\n", s[o].id, s[o].name, s[o].marks);
}