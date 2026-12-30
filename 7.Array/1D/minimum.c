//Creation date: 30.12.2026 06:50 AM
#include <stdio.h>
//#include <limits.h>      //{used for using INT_MIN or INT_MAX}
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n+1];
    int min = arr[0];     //INT_MAX is the largest number in c++ or c  {2147483647}
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
        if(arr[i] < min) min = arr[i];
    }
    printf("Minimum value of the array out of all elements: %d\n", min);
    return 0;
}