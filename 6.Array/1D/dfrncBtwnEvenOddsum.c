//Creation date: 30.12.2026 07:15 AM
#include <stdio.h>
#include <math.h>
int main() {
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    int eSum = 0, oSum = 0;
    for(int i=0; i<7; i++) {
        if(i%2 == 0) eSum += arr[i];
        else oSum += arr[i];
    }
    printf("Odd Sum: %d\nEven Sum: %d\n", oSum, eSum);
    printf("Differenc: %d", abs(oSum - eSum));
    return 0;
}