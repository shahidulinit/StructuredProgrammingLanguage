//Creation date: 09.12.2026 11:24 AM
#include <stdio.h>
int main(){
    int x, y;
    printf("Enter the value of dividend: ");
    scanf("%d", &x);
    printf("Enter the value of divisor: ");
    scanf("%d", &y);
    if(x%y == 0) printf("%d is divisible by %d\n", x, y);
    else printf("%d is not divisible by %d\n", x, y);
    return 0;
}