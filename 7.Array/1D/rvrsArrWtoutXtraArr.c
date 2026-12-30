//Creation date: 30.12.2026 10:45 AM
#include <stdio.h>
void reverse(int arr[], int n) {
    // int i = 0, j = n-1;
    // while(i<j) {
    //     int temp = arr[i];
    //     arr[i] = arr[j];
    //     arr[j] = temp;
    //     i++; j--;
    // }
    for(int i=0, j=n-1; i<j; i++, j--) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n+1];
    printf("Input: ");
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    reverse(arr, n);
    printf("Output: ");
    for(int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}