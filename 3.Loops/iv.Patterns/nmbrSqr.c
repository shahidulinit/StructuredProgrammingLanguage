//Creation date: 15.12.2026 08:02 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter the number of row x collumn: ");
    scanf("%d", &n);
    for(int r = 1; r <= n; r++) {
        for(int c = 1; c <= n; c++) {
            printf("%d ", c);
        }
        printf("\n");
    }

    return 0;
}