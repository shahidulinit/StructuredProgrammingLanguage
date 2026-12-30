//Creation date: 09.12.2026 06:04 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n % 5 == 0 || n % 3 == 0) {
        if(n % 15 != 0) {
            printf("%d is divisible by 15\n", n);
        }
        else {
            printf("%d is divisible by 3 or 5\n", n);
        }
    }
    else {
        printf("%d is not divisible by either 3 or 5\n");
    }

    return 0;
}