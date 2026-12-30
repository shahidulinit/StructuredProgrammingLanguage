//Creation date: 23.12.2026 03:47 PM
//swaping without using third variable, this method is not works for all 
#include <stdio.h>
int main() {
    int a, b;  //a = 5  b = 7
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);
    a = a + b;  //5 + 7 = 12  --> a [temporary]
    b = a - b;  //12 - 7 = 5  --> b
    a = a - b;  //12 - 5 = 7  --> a
    printf("after swap a = %d, b = %d\n", a, b);

}