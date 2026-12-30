//Creation date: 09.12.2026 05:07 PM
#include <stdio.h>
int main(){
    int dgt;
    printf("Enter a digit: ");
    scanf("%d", &dgt);
    if(dgt > 99 && dgt < 1000) printf("The digit is a 3 digit number\n");
    else printf("The digit is not a 3 digit number");

    return 0;
}