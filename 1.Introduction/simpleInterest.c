//Creation date: 09.12.2026 10:41 AM
#include <stdio.h>
int main(){
    float principal, rate, time, interest;
    printf("Enter your principal amount: ");
    scanf("%f", &principal);
    printf("Enter rate amount: ");
    scanf("%f", &rate);
    printf("Enter time duration: ");
    scanf("%f", &time);
    interest = principal*rate*time / 100;
    printf("Interest: %.2f\n", interest);

    return 0;
}