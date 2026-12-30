//Creation date: 09.12.2026 05:12 PM
#include <stdio.h>
int main() {
    int nmbr;
    printf("Enter a number: "); 
    scanf("%d", &nmbr);
    if(nmbr % 3 == 0 || nmbr % 5 == 0) {
        if(nmbr % 3 == 0) printf("%d is divisible by 3\n", nmbr);
        else if(nmbr % 5 == 0) printf("%d is divisible by 5\n", nmbr);
        else printf("%d is divisible by both 3 and 5\n", nmbr);
    }
    else printf("%d isn't divisible by 3 or 5\n", nmbr);

    return 0;
}