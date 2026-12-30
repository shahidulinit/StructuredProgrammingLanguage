//Creation date: 12.12.2026 11:04 AM
#include <stdio.h>
int main() {
    int n;
    int count = 0;
    printf("Enter a digit: ");
    scanf("%d", &n);
    while (n != 0) {
        n /= 10;
        count++;
    }
    printf("The number of digits are: %d\n", count);

    return 0;
}

/*
for example n = 1234;
   1234 != 0 true; --> 1234/10 = 123; count=1;  {n = 123}
   123  != 0 true; --> 123/10  = 12;  count=2;  {n = 12}
   12   != 0 true; --> 12/10   = 1;   count=3;  {n = 1}
   1    != 0 true; --> 1/10    = 0;   count=4;  {n = 0}
   0    != 0 false; loop break;
*/