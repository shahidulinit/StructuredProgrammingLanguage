//Creation date: 21.12.2026 06:32 AM
#include <stdio.h>
int minimum(int a, int b, int c) {
    int mn = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    return mn;
}
int main() {
    int a, b, c;
    printf("Enter three number: ");
    scanf("%d %d %d", &a, &b, &c);
    int mn = minimum(a, b, c); //{it called the function and stores the return value to mn}
    printf("The minimum number of (%d, %d, %d) is: %d", a, b, c, mn);
    
    return 0;
}