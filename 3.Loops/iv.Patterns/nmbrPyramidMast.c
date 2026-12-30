//Creation date: 18.12.2026 09:37 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    int nsp = n-1;   //nsp --> number of space
    for(int r=1; r<=n; r++) {
        int ndc = r-1;   //second collumn
        for(int s=1; s<=n-r; s++) {
            printf(" ");
        }
        nsp--;
        for(int c=1; c<=r; c++) {
            printf("%d", c);
        }  
        for(int k=1; k<=r-1; k++){
            printf("%d", ndc--);
        }
        printf("\n");
    }
    return 0;
}