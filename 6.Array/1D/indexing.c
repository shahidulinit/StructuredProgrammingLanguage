//Creation date: 30.12.2026 05:33 AM
#include <stdio.h>
int main() {
    int arr[5] = {2, 3, 4, 5, 1};   //Array declare and initializing
    printf("%d", arr[4]);           //Accessing the 3rd index of the array
    arr[4] = 34;                    //4th index updated to 34
    printf("%d", arr[4]);           //Now it will print 34
    return 0;
}
/*
    Array can not access out of the bound values for example arr[5] but you entered
    arr[-1] or arr[6] it will cause error!

    Array can be possible in float, double, or char the rule is all the elements should 
    be same type
*/