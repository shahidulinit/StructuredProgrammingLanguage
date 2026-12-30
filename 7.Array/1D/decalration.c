//Creation date: 30.12.2026 05:41 AM
#include <stdio.h>
int main() {
    //int a(34);                 //Wrong declaration
    //int size = 10, arr[size];  //Correct {takes the size of the array then declare the array of that size}
    //int c = {1, 3, 4};         //Wrong {size is not mentioned by default 1 but here are 3 values}
    int arr[5]; 
    arr[0] = 3;
    arr[3] = 2;          
    arr[4] = 34;                    
    printf("%d\n", arr[4]); 
    printf("%d", arr[2]);      //Prints garvage value {didn't initialised}      
    return 0;
}