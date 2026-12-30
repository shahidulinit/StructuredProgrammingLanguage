//Creation date: 18.12.2026 09:15 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=1; r<=n; r++) {
        int i = 1;
        for(int s=1; s<=n-r; s++) {
            printf(" ");
        }
        for(int c=1; c<=2*r-1; c++) {
            printf("%d", i++);
        }
        printf("\n");
    }
    return 0;
}