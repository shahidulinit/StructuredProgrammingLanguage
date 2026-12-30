//Creation date: 30.12.2026 06:46 AM
#include <stdio.h>
//#include <limits.h>      {used for using INT_MIN or INT_MAX}
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n+1];
    int max = arr[0];     //INT_MIN is the smallest number in c++ or c  {-2147483648}
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
        if(arr[i] > max) max = arr[i];
    }
    printf("Maximum value of the array out of all elements: %d\n", max);
    return 0;
}