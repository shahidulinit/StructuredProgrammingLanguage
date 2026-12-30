//Creation date: 21.12.2026 06:41 AM
#include <stdio.h>
int sum(int a, int b) {  //it will return int type data
    int sum = a + b;
    return sum;
}
int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    int r = sum(a, b);
    printf("Sum of (%d, %d) is: %d\n", a, b, r);
    return 0;
}