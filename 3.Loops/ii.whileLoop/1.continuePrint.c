//Creation date: 12.12.2026 10:51 AM
#include <stdio.h>
int main() {
    int x, y, z;
    x = 4;
    y = 0;
    while(x >= 0) {
        x--;
        y++;
        if(x == y) {
            continue;
        }
        else {
            printf("%d %d\n", x, y);
        }
    }

    return 0;
}