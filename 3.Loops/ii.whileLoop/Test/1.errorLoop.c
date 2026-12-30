//Creation date: 11.12.2026 11:25 AM
#include <stdio.h>
int main(){
    int j;
    while(j<=10) {
        printf("\n%d",j); //{nothing happens sometime gives garvage value one time}
        j += 1;
    }

    return 0;
}