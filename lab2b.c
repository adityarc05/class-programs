#include<stdio.h>

void main (){
    int h, w;
    printf("Enter height in m  : ");
    scanf("%d", &h);
    printf("Enter the weight in kg : ");
    scanf("%d", &w);
    float bmi = w/(h*h);
    printf("BMI index is : %.2f", bmi);
}