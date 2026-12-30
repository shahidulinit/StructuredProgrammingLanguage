//Creation date: 21.12.2026 06:41 AM
#include <stdio.h>
char add(char a, char b) {  //it will return char type data
    char add = a + b;
    return add;
}
int main() {
    char a, b;
    printf("Enter two numbers: ");
    scanf("%c %c", &a, &b);
    char r = add(a, b);
    printf("Sum of (%c, %c) is: %c\n", a, b, r);
    return 0;
}