//Creation date: 10.12.2026 10:06 PM
//GP --> Geomatric Progression
//1, 2, 4, 8, 16, 32 .... n   {pattern is difference is multiply by 2 in every elements}
/* Using math findout the max limit
a = a*r^n-1
  = 1*2^n-1
*/
#include <stdio.h>
int main() {
    int n;
    printf("Enter nth value: ");
    scanf("%d", &n);
    int a = 1;
    for(int i=1; i<=n; i++) {
        printf("%d ", a);
        a *= 2;
        if(i == n) printf("\n");
    }

    return 0;
}