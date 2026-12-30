//Creation date: 18.12.2026 04:18 PM
#include <stdio.h>
int main() {
    int n; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=n; r>0; r--) {
        for(int c=1; c<=r; c++) {
            printf("*");
        }
        printf("\n");
    }
    //we can do this either way
    // for(int i=1; i<=n; i++) {
    //     for(int j=n; j>=i; j--) {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    return 0;
}