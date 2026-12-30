//Creation date: 09.12.2026 10:23 AM
#include <stdio.h>
int main(){
    float radius, volume, pi; 
    pi     = 3.1416;
    printf("Enter the radius of the sphere: ");
    scanf("%f", &radius);
    volume = 4*pi*radius*radius*radius/3;
    printf("Volume of sphere: %.2f\n", volume);

    return 0;
}