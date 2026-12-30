//Creation date: 23.12.2026 04:02 PM
#include <stdio.h> //{Before pointer}
int solve(int x, int y) { //originally the x and y doesn't have values there values were pass by a, b
    int sum = x + y;
    return sum;
}
int main() {
    int a = 3;
    int b = 4;
    int s = solve(a, b);
    printf("Sum = %d", s);
    return 0;
}
// #include <stdio.h>
// int swap(int a, int b) { /* This doesn't works because it is pass by value not pass by reference
//                            pass by value means here a and b is not original a, b their value is 
//                            pass by function calling so this changes of a, b wont effect on main function thats why this function wont work.*/
//     int temp = a;
//     a = b;
//     b = temp;
//     return a, b;
// }
// int main() {
//     int a, b, temp;
//     printf("Enter the value of a: ");
//     scanf("%d", &a);
//     printf("Enter the value of b: ");
//     scanf("%d", &b); 
//     swap(a, b);
//     printf("after swap a = %d, b = %d\n", a, b);
// return 0
// }