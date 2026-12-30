//Creation date: 23.12.2026 04:26 PM
#include <stdio.h>  //{After pointer}
void swap(int *a, int *b) { //it receives memory addresses pass by function calling
    int temp = *a;   //these changes will effect the main a, b
    *a = *b;
    *b = temp;
}
int main() {
    int a, b;
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);
    swap(&a, &b);  //instead of value we pass memory addresses of a and b
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}