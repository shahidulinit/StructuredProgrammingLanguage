// Creation date: 30.12.2026 11:28 AM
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
    int n, si, ei;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter the reverse start index: ");
    scanf("%d", &si);

    printf("Enter the reverse end index: ");
    scanf("%d", &ei);
    
    reverse(arr, si, ei);
    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    return 0;
}