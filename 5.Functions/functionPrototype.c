//Creation date: 21.12.2026 06:52 AM
#include <stdio.h>   //if you face any confusion watch {collge wallah spl course lecture 5 at 1:04:55}
// void fun() {
//     printf("Hello");

// }
// void fun();  //[option 1]
int main() {
    int a;
    void fun(); //[option 2]  //it is not function calling it is called prototyping
    fun();
    return 0;
}
void fun() {  //because it is not inplace thats why we need to declare it from option 1 or 2
    printf("Hello");

}