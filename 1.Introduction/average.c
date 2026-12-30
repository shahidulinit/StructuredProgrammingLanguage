//Creation date: 09.12.2026 10:28 AM
#include <stdio.h>
int main(){
    int a, b, c, sum;
    float average;
    printf("Enter the value of a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);
    sum = a + b + c;
    average = (float)sum / 3;  //typecasting int to float; otherwise we could loose floating values
    printf("Average: %.2f\n", average);
    
    return 0;
}