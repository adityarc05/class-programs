#include<stdio.h>

void main(){
    int isn[50], i, n, age[50], marks[50], option, option2, isn1 ;
    char name[50][50], name2[1][50];
    printf("Enter the numebr of students :  ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("Enter the ISN of %d student : ");
        scanf("%d", &isn[i]);
        printf("Enter the name of %d student : ", i+1);
        scanf("%s", name[i]);
        printf("Enter the age : ");
        scanf("%d", &age[i]);
        printf("Enter the marks of student %d: ", i+1);
        scanf("%d", &marks[i]);
    }
    printf("Data stored ");
    do{
        printf("Options : \n");
        printf("1. Access data of student\n2. Remove student\n3. Exit ");
        scanf("%d", &option);
        if (option == 1){
            printf("1. access using ISN\n2. Access using name ");
            scanf("%d", &option2 );
            if (option2 == 1){
                printf("Enter the ISN  : ");
                scanf("%d", &isn1);
                for ( i = 0; i<n; i++){
                    if (isn[i] == isn1){
                        printf("NAME : %s", name[i]);
                        printf("AGE : %d", age[i]);
                        printf("MARKS : %d", marks[i]);
                    }
                }
                printf("ISN not found ");

            }
            else if(option2 == 2){
                printf("Enter the name of the student  : ");
                scanf("%s", name2[1]);
                for ( i = 0; i<n; i++){
                    if (name[i] == name2[1]){
                        printf("ISN : %s", isn[i]);
                        printf("AGE : %d", age[i]);
                        printf("MARKS : %d", marks[i]);
                    }
                }
                printf("Enter valid name ");
            }
        }
    }while(option != 3);
    printf("Thank you");
    
}