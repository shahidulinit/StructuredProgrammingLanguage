//Creation date: 10.12.2026 10:21 PM
//GP --> Geomatric Progression
//3, 12, 48 .... n   {pattern is difference is multiply by 4 in every elements}
/*
Using math to findout the max limit
a = a*r^n-1
  = 3*4^n-1
*/
//without math
#include <stdio.h>
int main() {
    int n;
    printf("Enter nth value: ");
    scanf("%d", &n);
    int a = 3;
    for(int i=1; i<=n; i++) {
        printf("%d ", a);
        a *= 4;
        if(i == n) printf("\n");
    }

    return 0;
}