//Creation date: 18.12.2026 04:35 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=1; r<=n; r++){
        int i = -1;
        for(int c=1; c<=r; c++) {
            printf("%d", i+=2);
        }
        printf("\n");
    }
    return 0;
}
