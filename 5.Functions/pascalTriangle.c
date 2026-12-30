//Creation date: 21.12.2026 07:36 AM
#include <stdio.h>
int factorial(int x) {
    int facto = 1;
    if(x < 2 && x >= 0) return 1;
    for(int i=2; i<=x; i++) facto *= i;
    return facto;
}
int nCr(int n, int r){
    return factorial(n)/(factorial(r)*factorial(n-r));
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int r=0; r<=n; r++) {
        for(int s=0; s<=n-r; s++) {
            printf(" ");
        }
        for(int c=0; c<=r; c++) {
            printf("%d ", nCr(r, c));
        }
        printf("\n");
    }
    return 0;
}