//Creation date: 23.12.2026 04:40 PM
#include <stdio.h> 
int solve(int x, int y) {  //value that passed here is the actual parameters
    int sum = x + y;  
    return sum;
}
int main() {
    int a = 3;
    int b = 4;
    int s = solve(a, b);  //a and b are the formal parameters 
    printf("Sum = %d", s);
    return 0;
}