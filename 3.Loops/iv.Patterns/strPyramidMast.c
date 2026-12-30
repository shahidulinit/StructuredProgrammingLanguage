//Creation date: 19.12.2026 01:13 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    int nst = n;     //number of stars
    int nsp = 1;     //number of spaces
    for(int k=1; k<=2*n+1; k++) printf("*");  //for the top line stars
    printf("\n");
    for(int r=1; r<=n; r++) {
        for(int c=1; c<=nst; c++) {
            printf("*");
        }
        for(int s=1; s<=nsp; s++) {
            printf(" ");
        }
        for(int c=1; c<=nst; c++) {
            printf("*");
        }
        printf("\n");
        nst--;
        nsp+=2;
    }
    return 0;
}

// ***********
// ***** *****
// ****   ****
// ***     ***
// **       **
// *         *