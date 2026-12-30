//Creation date: 21.12.2026 06:33 AM
#include <stdio.h>
void Bangladesh() {
    printf("Bangladesh\n"); //1st
    return;
}
void England() {
    Bangladesh();
    printf("England\n");    //2nd
    return;
}
void Australia() {
    England();
    printf("Australia\n");  //3rd
    return;
}
// void England() {  //{we cannot put this here cause it is called by australia but for working properly this function should be top of the function that calles it}
//     Bangladesh();
//     printf("England\n");  
//     return;
// }
int main() {
    Australia(); //first calls australia and australia calles england and england calles bangladesh and the bangladesh prints and returns to the decending order
    return 0;
}