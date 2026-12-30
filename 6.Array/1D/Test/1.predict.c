//Creation date: 30.12.2026 06:21 AM
#include <stdio.h>
int main() {
    int sub[50], i;                //ok no 
    for(i=0; i<48; i++);           //here semicolon so the loop will never execute
    {
        sub[i] = i;                //index 0 will have the value of 0
        printf("\n%d", sub[i]);    
    }
    return 0;
}