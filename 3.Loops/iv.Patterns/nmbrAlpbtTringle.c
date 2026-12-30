//Creation date: 18.12.2026 05:23 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=1; r<=n; r++) {
        char ch = 'A';
        for(int c=1; c<=r; c++) {
            if(r%2==0) printf("%c", ch++);
            else printf("%d", c);
        }
        printf("\n");
    }
    return 0;
}