// Creation date: 30.12.2026 12:18 PM
#include <stdio.h>
int main() {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int x = 6;
    int check = 0;
    for(int i=0; i<10; i++) {
        if(arr[i] == x) {
            // printf("%d is present in index %d\n", x, i);
            check = 1;
            break;
        }
    }
    if(check == 1){
        printf("%d is present in the array\n", x);
    }
    else {
        printf("%d is not present on the array\n", x);
    }
    return 0;
}