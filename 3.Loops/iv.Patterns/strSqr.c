//Creation date: 15.12.2026 07: 57 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows x collumns: ");
    scanf("%d", &n);
    for(int r = 1; r <= n; r++) {
        for(int c = 1; c <= n; c++) {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}