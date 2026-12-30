//Creation date: 11.12.2026 10:35 AM
#include <stdio.h>
#include <stdbool.h>  //For using boolian expressions
int main(){
    int n;
    bool isPrime = true;
    printf("Enter a number to check if it is prime or not: ");
    scanf("%d", &n);
    if(n == 2){
        printf("The number is a prime number.\n");
        return 0;
    }
    if(n <= 1 || n%2 == 0) {
        printf("The number is not a prime number.\n");
        return 0;
    }
    for(int i=3; i <= n/i; i += 2){  //{it is as same as i*i <= n; but the one we used is safe from signed int overflow}
        if(n%i == 0) {
            isPrime = false;
            break;
        } 
    }
    if(isPrime) {
        printf("The number is not a prime number.\n");
    }
    else{
        printf("The number is a prime number.\n");
    }
    
    return 0;
}