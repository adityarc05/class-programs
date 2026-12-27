#include<stdio.h>
#include<stdlib.h>
#include<math.h>


void main(){
    int a, b, c;
    float desc, img ,real, x1,x2;
    printf("Enter the value of a, b, c : ");
    scanf("%d%d%d", &a, &b, &c);
    if (a == 0){
        printf("INVALID OUTPUT");
        exit(0);
    }    
    desc = (b*b) - 4*a*c;
    if (desc > 0){
        printf("Roots are real and distinct\n ");
        x1 = ((-b) + (sqrt(desc)))/(2*a);
        x2= ((-b) - (sqrt(desc)))/(2*a);
        printf("Roots 1 and 2 are : %.2f ,  %.2f", x1, x2);
    }
    else if(desc == 0){
        printf("Roots are real and equal\n");
        x1 = ((-b)/(2*a));
        printf("Roots : %.2f", x1);
    }
    else{
        printf("Roots are complex and imaginary\n");
        real = (-b)/(2*a);
        img = (sqrt(fabs(desc)))/(2*a);
        printf("Root 1 : %.2f+ i%.2f\n", real, img);
        printf("Root s : %.2f- i%.2f\n", real, img);

    }
}