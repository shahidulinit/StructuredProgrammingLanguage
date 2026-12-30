// Creation date: 30.12.2026 12:00 PM
#include <stdio.h>
void reverse(int arr[], int si, int ei) {
    for(int i = si, j = ei; i<ei, i<j; i++, j--){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main() {
    int n, k;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter the number of step: ");
    scanf("%d", &k);
    k %= n;   //for minimising the unnecessary steps
    
    reverse(arr, 0, n-1);
    reverse(arr, 0, k-1);
    reverse(arr, k, n-1);

    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    return 0;
}