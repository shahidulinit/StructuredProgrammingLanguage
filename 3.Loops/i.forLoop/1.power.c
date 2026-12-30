//Creation date: 12.12.2026 02:06 PM
#include <stdio.h>
int main() {
    int a, b;
    printf("Enter a base then its power: ");
    scanf("%d %d", &a, &b);
    int power = 1;
    for(int i=1; i<=b; i++) {
        power *= a;
    }
    printf("%d power %d is: %d\n", a, b, power);

    return 0;
}