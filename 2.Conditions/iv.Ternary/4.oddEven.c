//Creation date: 09.12.2026 09:22 PM
#include <stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    (n % 2 == 0) ? printf("Even\n") : printf("Odd\n");   //{if the given condition is true execute left else right}
    return 0;
}