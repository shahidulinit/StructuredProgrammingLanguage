//Creation date: 12.12.2026 11:58 AM
#include <stdio.h>
int main() {
    int n;
    int remainder = 0;
    int oddSum = 0;
    printf("Enter a digit: ");
    scanf("%d", &n);
    while (n != 0) {
        remainder = n % 10;
        if(remainder%2 != 0) oddSum += remainder;
        n /= 10; 
    }
    printf("The sum of the digit is: %d\n", oddSum);

    return 0;
}
/*
for example n = 1234;
   1234 != 0 true; --> remainder: 1234%10 = 4; sum = 0 + 4 = 4; 1234/10 = 123; {n = 123}
   123  != 0 true; --> remainder: 123%10  = 3; sum = 4 + 3 = 7; 123/10  = 12;  {n = 12}
   12   != 0 true; --> remainder: 12%10   = 2; sum = 7 + 2 = 9; 12/10   = 1;   {n = 1}
   1    != 0 true; --> remainder: 1/10    = 0; sum = 9 + 0 = 9; 0/10    = 0;   {n = 0}
   0    != 0 false; loop break;
*/