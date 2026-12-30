//Creation date: 21.12.2026 07:12 AM
#include <stdio.h>
int factorial(int x) {
    int facto = 1;
    if(x < 2) return 1;
    for(int i=2; i<=x; i++) {
        facto *= i;
    }
    return facto;
}
int nCr(int n, int r){
    return factorial(n)/(factorial(r)*factorial(n-r));
}
int main() {
    int n, r;
    printf("Enter the n: ");
    if(scanf("%d", &n) != 1 || n == 0) return;
    printf("Enter the r: ");
    if(scanf("%d", &r) != 1 || r == 0) return;
    printf("Combination of nCr = %d\n", nCr(n, r));
    return 0;
}