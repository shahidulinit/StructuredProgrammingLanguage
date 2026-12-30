//Creation date: 09.12.2026 09:41 PM
#include <stdio.h>
int main(){
    int x = 5, y = 6, z;
    x = y = 10;    //{Updates the value of x and y to 10}
    z = x < 10;    //{x = 10 and 1 is not less than 10 so it will return 0}
    printf("x = %d\ny = %d\nz = %d\n", x, y, z);
}