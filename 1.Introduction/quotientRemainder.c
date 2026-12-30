//Creation date: 09.12.2026 10:55 AM
#include <stdio.h>
int main() {
    int dividend, divisor, quotient, remainder;
    printf("Enter dividend value: ");
    scanf("%d", &dividend);
    printf("Enter divisor value: ");
    scanf("%d", &divisor);
    if (divisor == 0) {
        printf("Error: Cannot divide by zero.\n");
        return 1;
    }
    quotient = dividend / divisor;
    remainder = dividend % divisor;
    printf("Quotient: %d\nRemainder: %d\n", quotient, remainder);
    return 0;
}