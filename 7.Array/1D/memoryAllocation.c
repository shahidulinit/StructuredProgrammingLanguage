//Creation date: 30.12.2026 06:09 AM
#include <stdio.h>
int main() {
    //int arr[5] = {8, 3, 5, 3, 2}     //There memory address is almost same or side by side 
                                       //if i find one elements address i can find all other elements address easily
    int arr[5] = {8, 3, 5, 3, 2};      //When an array is declared it takes that size of memory according to that type 
    for(int i=0; i<5; i++) {
        printf("%p\n", &arr[i]);        //%p is used to print the memory addresses
    }                                   //We can see only the last digit is different
    return 0;
}