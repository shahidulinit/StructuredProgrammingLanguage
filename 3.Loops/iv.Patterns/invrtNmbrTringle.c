//Creation date: 18.12.2026 04:33 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=n; r>0; r--) {
        for(int c=1; c<=r; c++) {
            printf("%d", c);
        }
        printf("\n");
    }
    return 0;
}