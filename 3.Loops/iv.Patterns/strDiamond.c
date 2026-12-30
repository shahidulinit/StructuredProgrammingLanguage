//Creation date: 18.12.2026 11:46 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    int nsp = n/2;     //number of spaces
    int nst = 1;       //number of stars
    int mdp = (n/2)+1; //midle point
    for(int r=1; r<=n; r++) {
        for(int s=1; s<=nsp; s++){
            printf(" ");
        }
        for(int c=1; c<=nst; c++) {
            printf("*");
        }
        if(r<mdp) {
            nsp--;
            nst+=2;
        }
        else {
            nsp++;
            nst-=2;
        }
        printf("\n");
    }
    return 0;
}