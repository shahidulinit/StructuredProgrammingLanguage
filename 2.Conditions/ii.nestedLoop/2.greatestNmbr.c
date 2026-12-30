// Creation date: 09.12.2026 05:26 PM
#include <stdio.h>
int main() {
    int x, y, z;
    printf("Enter 3 numbers x, y and z: ");
    scanf("%d %d %d", &x, &y, &z);
    if (x == y && y == z) printf("All are equal\n");
    else if (x > y && x > z) printf("%d is the greatest\n", x);
    else if (y > x && y > z) printf("%d is the greatest\n", y);
    else if (z > x && z > y) printf("%d is the greatest\n", z);
    else printf("There is a tie for the greatest number\n");
    return 0;
}