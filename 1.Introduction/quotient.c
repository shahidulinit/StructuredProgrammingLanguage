//Creation date: 09.12.2026 10:51 AM
#include <stdio.h>
int main(){
    int a, b, quotient;
    printf("Enter the value of a, b (b must be non zero): ");
    scanf("%d %d", &a, &b);
    quotient = a / b;
    printf("Quotient: %d\n", quotient);

    return 0;
}