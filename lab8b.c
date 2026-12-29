#include<stdio.h>
#include<math.h>

void main(){
    int i, n;
    float a[50], sum = 0, mean, sd, var, sumvar = 0;
    float *p;
    printf("Enter the number of days :");
    scanf("%d", &n);
    printf("Enter the closing price for %d days", n);
    for(i = 0; i < n; i++ ){
        scanf("%f", &a[i]);
    }
    p = a;
    for(i = 0; i < n; i++){
        sum += *p;
        p++;  
    }
    mean = sum/n;
    p = a;
    for(i = 0; i < n; i++){
        sumvar += (pow((*p - mean), 2));
        p ++;
    }
    var  = sumvar /n;
    sd = sqrt(var);
    printf("Total sum of closing prices : %.2f\n", sum);
    printf("Average closing price : %.2f\n", mean);
    printf("Standard Devation : %.2f\n", sd);
}