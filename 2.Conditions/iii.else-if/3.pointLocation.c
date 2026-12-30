//Creation date: 09.12.2026 08:22 PM
#include <stdio.h>
int main() {
    int x, y;
    printf("Enter the coordinate (x, y): ");
    scanf("%d %d", &x, &y);
    if(x == y && y == 0) printf("The point is in origin\n");
    else if(x == 0) printf("Lies on y-axis\n");
    else if(y == 0) printf("Lies on x-axis\n");
    else printf("The point does not lie on x or y axix\n");
    
}