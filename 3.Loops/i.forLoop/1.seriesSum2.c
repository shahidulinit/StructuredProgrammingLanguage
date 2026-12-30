//Creation date: 12.12.2026 01:13 PM
//determine the sum of this series 1 - 2 + 3 - 4 + 5 - 6 .... n
//odd number --> add
//even number --> subtract
#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        if(i%2 != 0) sum += i;
        else sum -= i;
    }
    printf("Series Sum: %d\n", sum);

    return 0;
}