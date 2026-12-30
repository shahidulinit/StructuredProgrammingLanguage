//Creation date: 09.12.2026 01:13 PM
#include <stdio.h>
int main(){
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    if(x > 0) printf("Absolute of %d is: %d\n", x, x);
    else printf("Absolute of %d is: %d\n", x, x*(-1));

    return 0;
}