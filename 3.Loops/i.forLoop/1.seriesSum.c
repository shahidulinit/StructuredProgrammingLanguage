//Creation date: 12.12.2026 12:57 PM
//determine the sum of this series 1 + 2 + 3 + 4 + 5 + 6 .... n
#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        sum += i;
    }
    printf("Series Sum: %d\n", sum);

    return 0;
}