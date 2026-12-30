//Creation date: 11.12.2026 10:24 AM
//100, 50, 25, 12.5 .... n
//1/2 distance between them
#include <stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    float a = 100;
    for(int i = 0; i<n; i++) {
        printf("%.1f ", a);
        a /= 2;
    }
}