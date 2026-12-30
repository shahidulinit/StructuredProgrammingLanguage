//Creation date: 19.12.2026 06:26 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=1; r<=2*n-1; r++) {
        for(int c=1; c<=2*n-1; c++) {
            int a = r;
            if(r>n) a = 2*n-r;
            int b = c;
            if(c>n) b = 2*n-c;
            int min = (a < b) ? a : b;
            printf("%d", n+1-min);
        }
        printf("\n");
    }
    return 0;
}