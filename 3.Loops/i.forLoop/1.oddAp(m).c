//Creation date: 10.12.2026 09:36 PM
//AP --> Arithematic progression
//1 3 5 7 9 .... 2n - 1
/*Using math to findout the max limit
a, a + d, a + 2d, a + 3d ..... a + (n - 1) d
a = 1 + (n - 1) * 2  --> 2*n-1
*/
#include <stdio.h>
int main() {
    int n;
    printf("Enter nth value: ");
    scanf("%d", &n);
    int limit = 2*n-1;
    for(int i=1; i<=limit; i+=2) {
        printf("%d ", i);
        if(i == limit) printf("\n");
    }

    return 0;
}