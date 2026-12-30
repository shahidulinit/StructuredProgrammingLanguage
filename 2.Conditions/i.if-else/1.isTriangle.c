//Creation date: 09.12.2026 05:38 PM
#include <stdio.h>
int main(){
    int a, b, c;
    printf("Enter 3 sides value (to check if they can form a triangle or not): ");
    scanf("%d %d %d", &a, &b, &c);
    if((a + b > c) || (a + c > b) || (b + c > a)) printf("Valid Triangle\n");
    else printf("Invalid Triangle\n");
    return 0;
}