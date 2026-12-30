//Creation date: 19.12.2026 03:34 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    int nchr = n;     //number of stars
    int nsp = 1;      //number of spaces
    char j = 'A';
    for(int k=1; k<=2*n+1; k++) printf("%c", j++);  //for the top line stars
    printf("\n");
    for(int r=1; r<=n; r++) {
        char d = 'A';
        for(int c=1; c<=nchr; c++) {
            printf("%c", d);
            d++;
        }
        for(int s=1; s<=nsp; s++) {
            printf(" ");
            d++;
        }
        for(int c=1; c<=nchr; c++) {
            printf("%c", d);
            d++;
        }
        nchr--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}