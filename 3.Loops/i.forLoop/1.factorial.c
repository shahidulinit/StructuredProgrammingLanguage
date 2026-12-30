//Creation date: 12.12.2026 01:36 PM
#include <stdio.h>
#define li long int
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    li factorial = 1;
    if(n == 1 || n == 0){
        printf("Factorial of %d is: %ld\n", n, factorial);
        return 0;
    }
    for(int i=2; i <= n; i++){
        factorial *= i;
    }
    printf("Factorial of %d is: %ld\n", n, factorial);

    return 0;
}