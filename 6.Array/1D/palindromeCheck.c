// Creation date: 30.12.2026 10:56 AM
#include <stdio.h>
int palindrome(int arr[], int n) {
    int mdp = n/2;
    for(int i = 0; i < mdp; i++) {
        if(arr[i] != arr[n-i-1]) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int x = palindrome(arr, n);
    if(x) printf("YES\n");
    else printf("NO\n");
    return 0;
}