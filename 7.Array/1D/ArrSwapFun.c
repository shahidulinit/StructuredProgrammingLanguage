//Creation date: 30.12.2026 07:10 AM
#include <stdio.h>
void fun(int c[]) {     //Array always works as pass by reference
    int temp = c[0];
    c[0] = c[1];
    c[1] = temp;
    return;
}
int main() {
    int arr[2] = {1, 2};
    printf("Before function call: %d %d\n", arr[0], arr[1]);
    fun(arr);
    printf("After function call: %d %d\n", arr[0], arr[1]);
    return 0;
}