//Creation date: 18.12.2026 05:05 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=1; r<=n; r++) {
        char ch = 'A';
        for(int c=1; c<=n; c++) {
            printf("%c", ch++);
        }
        printf("\n");
    }
    return 0;
}