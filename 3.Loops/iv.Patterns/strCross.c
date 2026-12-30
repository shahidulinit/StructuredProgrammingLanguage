//Creation date: 18.12.2026 06:14 PM
#include <stdio.h>
int main() {
    int n, m; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=1; r<=n; r++) {
        for(int c=1; c<=n; c++) {
            if(r == c || c+r == n+1) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}