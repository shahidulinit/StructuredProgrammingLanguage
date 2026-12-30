//Creation date: 09.12.2026 09:00 PM
#include <stdio.h>
int main() {
    double x1, y1, x2, y2, x3, y3;
    printf("Enter first point (x1, y1): ");
    if(scanf("%lf %lf", &x1, &y1) != 2) return 1;  //{if user didn't enter 2 inputs it returns 1 and program stops}
    printf("Enter second point (x2, y2): ");
    if(scanf("%lf %lf", &x2, &y2) != 2) return 1;
    printf("Enter third point (x3, y3): ");
    if(scanf("%lf %lf", &x3, &y3) != 2) return 1;
    double cross = (y2 - y1) * (x3 - x2) - (y3 - y2) * (x2 - x1);
    if(cross == 0.0) printf("Lie on the straight line\n");
    else printf("Didn't lie on the straight line\n");
    return 0;
}