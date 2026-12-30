//Creation date: 30.12.2026 09:46 AM
#include <stdio.h>
#include <limits.h>
int main() {
    int max = INT_MIN;
    int smax = INT_MIN;
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < n; i++) {
        if(arr[i] > max) {
            smax = max;      // Previous max becomes second max
            max = arr[i];    // Update new max
        } 
        else if(arr[i] > smax && arr[i] != max) {
            smax = arr[i];   // Update second max if distinct from max
        }
    }
    printf("Second largest value of the array: %d\n", smax);
    return 0;
}