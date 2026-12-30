//Creation date: 21.12.2026 06:56 AM
#include <stdio.h>
#include <math.h> //it is math library required for using math functions
int main() {
    int b, p;
    printf("Enter a number and then to the power of: ");
    scanf("%d %d", &b, &p);
    int root = pow(b, p);
    printf("%d to the power %d is: %d\n", b, p, root);
    return 0;
}