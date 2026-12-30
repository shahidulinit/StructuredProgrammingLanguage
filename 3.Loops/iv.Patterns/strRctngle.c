//Creation date: 15.12.2026 07: 48 PM
#include <stdio.h>
int main() {
    int n, m; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    printf("Enter the number of collumns: ");
    scanf("%d", &m);
    for(int r = 1; r <= n; r++){
        for(int c = 1; c <= m; c++) {
            printf("*");
        }
        printf("\n"); //direct to the new line after looping a row's collumns
    }
    return 0;
}