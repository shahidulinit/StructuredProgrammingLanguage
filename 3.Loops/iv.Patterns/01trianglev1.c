//Creation date: 18.12.2026 07:20 PM
#include <stdio.h>
int main() {
    int n, m; 
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int r=1; r<=n; r++) {
        for(int c=1; c<=r; c++) {
            if((r+c)%2 ==0)printf("1");
            else printf("0");
        }
        printf("\n");
    }
    return 0;
}
    //always working way
    // int i;
    // for(int r=1; r<=n; r++) {
    //     if(r%2 == 0) i = 1; 
    //     for(int c=1; c<=r; c++) {
    //         printf("%d", i);
    //         if(i == 0) i = 1;
    //         else i = 0;
    //     }
    //     printf("\n");
    // }