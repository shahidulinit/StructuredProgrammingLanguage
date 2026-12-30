//Creation date: 11.12.2026 11:31 AM
#include <stdio.h>
int main() {
    int x = 1; 
    while(x == 1) {
        x -= 1; //x value updated to 0 loop runs only one times
        printf("%d\n", x);
    }

    return 0;
}