//Creation date: 09.12.2026 10:35 AM
#include <stdio.h>
int main(){
    float radius, area, pi;
    pi = 3.1416;
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    area = pi*radius*radius;
    printf("Area: %.2f\n", area);

    return 0;
}