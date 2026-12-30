//Creation date: 30.12.2026 07:20 AM
#include <stdio.h>
int main() {
    int totalPairs = 0;
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int x = 12;
    for(int i=0; i<8; i++) {
        for(int j=i+1; j<8; j++) {
            if(arr[i] + arr[j] == x) {
                printf("(%d,%d) ", arr[i], arr[j]);
                totalPairs++; 
                }
        }
        // printf("\n");
    }
    printf("\n");
    printf("Total Pairs: %d", totalPairs);
    return 0;
}