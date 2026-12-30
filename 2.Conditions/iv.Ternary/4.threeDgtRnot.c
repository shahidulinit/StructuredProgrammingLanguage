//Creation date: 09.12.2026 09:32 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    (n > 99 && n < 1000) ? printf("Three Digit Number\n") : printf("Not a Three Digit Number\n");
    return 0;
}