//Creation date: 19.12.2026 01:09 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    int nmbr = n;     //number of stars
    int nsp = 1;     //number of spaces
    for(int k=1; k<=2*n+1; k++) printf("%d", k);  //for the top line stars
    printf("\n");
    for(int r=1; r<=n; r++) {
        int d = 1;
        for(int c=1; c<=nmbr; c++) {
            printf("%d", d);
            d++;
        }
        for(int s=1; s<=nsp; s++) {
            printf(" ");
            d++;
        }
        for(int c=1; c<=nmbr; c++) {
            printf("%d", d);
            d++;
        }
        nmbr--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}