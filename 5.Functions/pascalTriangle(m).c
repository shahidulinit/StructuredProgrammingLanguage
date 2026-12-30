//Creation date: 21.12.2026 08:10 AM
#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int r=0; r<=n; r++) {
        int first = 1;
        for(int s=0; s<=n-r; s++) {
            printf(" ");
        }
        for(int c=0; c<=r; c++) {
            printf("%d ", first);
            first = first * (r-c)/(c+1);
        }
        printf("\n");
    }
    return 0;
}