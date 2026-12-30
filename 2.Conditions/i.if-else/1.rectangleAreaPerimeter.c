//Creation date: 09.12.2026 04:55 PM
#include <stdio.h>
int main(){
    int length, width;
    int area, perimeter;
    printf("Enter the length of the rectangle: ");
    scanf("%d", &length);
    printf("Enter the width of the rectangle: ");
    scanf("%d", &width);
    area = length*width;
    perimeter = 2*(length+width);
    if(area > perimeter) printf("The area of the rectangle is greater than its perimeter\n");
    else printf("The perimeter of the rectangle is greater than its area\n");
    return 0;
}