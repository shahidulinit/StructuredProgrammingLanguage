//Creation date: 10.12.2026 10:28 PM
//AP --> Arithematic Progression
//100, 97, 94 .... n

/* Using math to findout max nth limit
-3 gap between every elements
a = 100 + (n - 1) (-3)
  = 103 - 3*n

  103 - 3n > 0
  3n < 103
  n < 103/3
  n < 34
*/
//Without math just logically
#include <stdio.h>
int main() {
    // int n;
    // printf("Enter nth value: ");
    // scanf("%d", &n);
    // int a = 100;
    for(int a=100; a>0; a -= 3) {
        printf("%d ", a);
        // a -= 3;
    }

    return 0;
}