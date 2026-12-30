//Creation date: 30.12.2026 10:38 AM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n+1];   //Safer way
    int rarr[n+1];
    printf("Input: ");
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Output: ");
    for(int i=0; i<n; i++) {
        rarr[i] = arr[n-i-1];
        printf("%d ", rarr[i]);
    }
    printf("\n");
    return 0;
}