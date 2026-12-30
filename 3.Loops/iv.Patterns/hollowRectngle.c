//Creation date: 18.12.2026 05:38 PM
#include <stdio.h>
int main() {
    int n, m; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    printf("Enter the number of collumns: ");
    scanf("%d", &m);
    for(int r=1; r<=n; r++) {
        for(int c=1; c<=m; c++) {
            if(c == 1 || c == m || r == 1 || r == n) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}