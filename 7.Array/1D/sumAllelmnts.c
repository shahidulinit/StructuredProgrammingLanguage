//Creation date: 30.12.2026 06:35 AM
#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n+1];
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Total sum of the array elements: %d\n", sum);
    return 0;
}