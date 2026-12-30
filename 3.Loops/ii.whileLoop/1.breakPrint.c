//Creation date: 12.12.2026 10:54 AM
#include <stdio.h>
int main() {
    int x, y, z;
    x = 4;
    y = 0;
    while(x >= 0) {
        if(x == y) {
            break;
        }
        else {
            printf("%d %d\n", x, y);
            x--;
            y++;
        }
    }

    return 0;
}