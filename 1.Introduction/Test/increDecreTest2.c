//Creation date: 11.12.2026 11:55 AM
#include <stdio.h>
int main() {
    int x, y, z;
    x = 4;
    y = 3;
    z = x-- - y; //not recommended {on this line because of post decrement while operation the x value still 4 so 4 - 3 = 1}
    printf("\nx = %d\ny = %d\nz = %d", x, y, z); //will be print x = 2, y = 3, z = 1
    return 0;
}