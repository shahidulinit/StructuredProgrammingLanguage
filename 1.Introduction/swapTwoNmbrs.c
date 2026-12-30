//Creation date: 23.12.2026 03:47 PM
#include <stdio.h>
int main() {
    int a, b, temp;
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);
    temp = a;
    a = b;
    b = temp;
    printf("after swap a = %d, b = %d\n", a, b);

}