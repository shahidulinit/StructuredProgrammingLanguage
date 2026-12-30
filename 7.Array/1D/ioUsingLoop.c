//Creation date: 30.12.2026 05:33 AM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n+1];   //Safer way
    for(int i=0; i<n; i++) {
        printf("Enter the %dth index value: ", i);
        scanf("%d", &arr[i]);
        printf("\n");
    }
   // printf("%d", arr);     //it will cause garvage value we have to use a loop to print the array elements
    printf("Your declared Array: ");
    for(int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}