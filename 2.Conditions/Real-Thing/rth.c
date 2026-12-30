//Creation date: 09.12.2026 10:02 PM
#include <stdio.h>
int main() {
    int a;
    if(3 + 2 % 5) { 
        printf("This Works\n");
    }
    if(a = 10) {
        printf("Even this works\n");
    }
    if(-5) { 
        printf("Surprisingly even this works\n");
    }
    if('s') {
        printf("Works yee!\n");
    }
    //{the only exception is 0 or false to avoid if statementes to execute}
}