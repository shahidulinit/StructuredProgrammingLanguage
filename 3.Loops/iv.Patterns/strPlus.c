//Creation date: 18.12.2026 05:25 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter the number of rows(odd only): ");
    if(scanf("%d", &n) == n%2 ==0) return 0;
    for(int r=1; r<=n; r++) {
        for(int c=1; c<=n; c++) {
            int x = n/2+1;
            if(r==x || c==x) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
    return 0;
}