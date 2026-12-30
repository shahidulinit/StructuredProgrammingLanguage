//Creation date: 12.12.2026 01:36 PM
//determine the sum of this series 1 - 2 + 3 - 4 + 5 - 6 .... n
//mathematical 
//(1 - 2) + (3 - 4) + (5 - 6) ...
#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n%2 != 0) sum = -n/2;
    else sum = (-n/2) + n;
    printf("Series Sum: %d\n", sum);

    return 0;
}