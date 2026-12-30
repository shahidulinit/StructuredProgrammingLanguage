//Creation date: 23.12.2026 04:29 PM
#include <stdio.h>
void swap(int a, int b) { // this (a, b)variable is limited for this function only
    int temp = a; //this temp variable is limited for this function only  
    a = b;
    b = temp;
}
int main() {
    int a, b; //this (a, b)variable is limited for this function only
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);
    if(a > b) {
        int x = a;
        int y = b; //this variable wont be accessible outside the condition
    }
    for(int i=0; i<3; i++) {
        //this i is only limited to this area and wont be accessible outside the loop
    }
    swap(a, b);
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}