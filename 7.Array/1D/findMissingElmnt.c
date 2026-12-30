//Creation date: 30.12.2026 12:46 PM
#include <stdio.h>
#define ll long long
int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    int arr[n - 1];
    ll sum = 0;
    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    ll expectedSum = (long long)n * (n + 1) / 2;
    printf("Missing element: %lld\n", expectedSum - sum);
    return 0;
}