//Creation date: 18.12.2026 07:20 PM
#include <stdio.h>
int main() {
    int n, m; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    int cnt = 1;
    for(int r=1; r<=n; r++) {
        for(int c=1; c<=r; c++) {
            printf("%d", cnt++);
        }
        printf("\n");
    }
    return 0;
}