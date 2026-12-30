// Creation date: 09.12.2026 06:37 PM
#include <stdio.h>
int main(){
    int a, b, c;
    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if(a > b) {
        if(a > b) {
            printf("%d is greatest\n", a);
        }
        else {
            printf("%d is greatest\n", c);
        }
    }
    else {
        if(b > c) {
            printf("%d is greatest\n", b);
        }
        else {
            printf("%d is greatest\n", c);
        }
    }

    return 0;
}