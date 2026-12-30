//Creation date: 30.12.2026 07:02 AM
#include <stdio.h>
void fun(int c[]) {     //Array always works as pass by reference
    c[0] = 6;
    return;
}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    printf("Before function call a = %d\n", arr[0]);
    fun(arr);
    printf("After function call a = %d\n", arr[0]);
    return 0;
}