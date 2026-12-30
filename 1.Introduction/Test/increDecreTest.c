//Creation date: 11.12.2026 11:35 AM
#include <stdio.h>
int main() {
    int x, y, z;
    x = 4;
    y = --x;  //y = 3  {but x original value still remain 4}
    z = x--;  //for now z = 4 but will be updated to z = 3 
    printf("\nx = %d\ny = %d\nz = %d", x, y, z); //will be print x = 2, y = 3, z = 3
    return 0;
}