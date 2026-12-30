//Creation date: 12.12.2026 11:59 AM
#include <stdio.h>
int main() {
    int n;
    int revDgt = 0;
    printf("Enter a digit: ");
    scanf("%d", &n);
    while (n != 0) {
        revDgt *= 10;
        revDgt += n%10;
        n /= 10; 
    }
    printf("The sum of the digit is: %d\n", revDgt);

    return 0;
}
/*
for example n = 1234;
   1234 != 0 true; --> revDgt =    4 * 10 = 40;    revDgt: 0 + 1234%10 = 4;        1234/10 = 123; {n = 123}
   123  != 0 true; --> revDgt =   43 * 10 = 430;   revDgt: 40 + 123%10 = 43;       123/10  = 12;  {n = 12}
   12   != 0 true; --> revDgt =  432 * 10 = 4320;  revDgt: 430 + 12%10 = 432;      12/10   = 1;   {n = 1}
   1    != 0 true; --> revDgt = 4321 * 10 = 43210; revDgt: 4320 + 1%10 = 4321;     0/10    = 0;   {n = 0}
   0    != 0 false; loop break;
*/