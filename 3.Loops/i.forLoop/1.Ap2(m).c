//Creation date: 10.12.2026 09:53 PM
//AP --> Arithematic Progression
//4, 7, 10, 13, 16 .... 3n + 1
/*
Using math to findout the max limit
a = 4
d = 3
n = nth term
a = 4 + (n - 1) * 3
  = 3*n+1

the progression is going 3*n+1 
*/

#include <stdio.h>
int main() {
    int n;
    printf("Enter nth value: ");
    scanf("%d", &n);
    int limit = 3*n+1;
    for(int i=1; i<=limit; i+=3) {
        printf("%d ", i);
        if(i == limit) printf("\n");
    }

    return 0;
}