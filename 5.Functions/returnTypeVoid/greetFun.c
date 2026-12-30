//Creation date: 20.12.2026 06:26 PM
#include <stdio.h>
void greet() {//external function
    printf("Hello world!\n");
    return; //void has no return type
}
int main () { //main function or internal function this is where all the works happens and computer only knows main fun at the initial time
    greet();//Calling a function
    greet();

    return 0; 
}