//Creation date: 12.12.2026 12:41 PM
#include <stdio.h>
int main() {
    int n;
    int remainder = 0;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int temp = n;
    int rev = 0;
    while (temp != 0) {
        remainder = temp % 10;
        sum += remainder;
        rev = (rev * 10) + remainder;
        temp /= 10;
    }
    int rsum = 0;
    int rn = rev;
    while (rn != 0) {
        int rmaindr = rn % 10;
        rsum += rmaindr;
        rn /= 10;
    }
    int totalSum = sum + rsum;
    // printf("Sum of digits: %d\n", sum);
    // printf("Reversed number: %d\n", rev);
    // printf("Sum of digits of reversed number: %d\n", rsum);
    printf("Total sum of Digit Sum and Reveresed sum is: %d\n", totalSum);

    return 0;
}