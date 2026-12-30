//Creation date: 30.12.2026 12:58 PM
#include <stdio.h>
#include <stdbool.h>
int main() {
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++) scanf("%d", &arr[i]);
    for(int i=0; i<n; i++) {
        bool flag = false;
        for(int j=i+1; j<n; j++) {
            if(arr[i] == arr[j]) {
                flag = true;
            }
        }
        if(!flag){
            printf("%d\n", arr[i]);
            break;
        }
    }
    return 0;
}