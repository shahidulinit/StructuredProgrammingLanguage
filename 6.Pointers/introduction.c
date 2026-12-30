//Creation date: 23.12.2026 04:42 PM
#include <stdio.h> //pointers stores and works with memory addresses
int main() {
    int x = 5;
    int *p = &x; //pointer *p stores the memory address of x
    
    printf("Pointer p's value of x: %d\n", *p); //prints the value of x = 5 that stored in x's memory address
    printf("Memory address of x: %p\n", &x); //prints the memory address of x {%p is used for printing memory address}
    printf("Memory address of pointer p: %p\n", p);  //prints the memory address of x
    printf("Memory address of pointer p of x:%p\n", &p); //prints the memory address of p
    *p = 6;             //this will update the value of x from the memory location
    printf("Updated value of pointer p: %d\n", *p); //this will prints the updated value 6
    printf("Updated value of x: %d\n", x);  //this will prints the updated value 6
    return 0;
}