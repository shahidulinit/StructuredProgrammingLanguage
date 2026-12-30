//Creation date: 09.12.2026 10:00 AM
#include <stdio.h>
int main(){
    int x;     //format specifier: %d
    float y;   //format specifier: %f
    char z;    //format specifier: %c
    char s[20];//format specifier: %s
    double i;  //format specifier: %lf
    long int j;//format specifier: %ld
    printf("Output Display"); //Display function
    scanf("");                //User input function

    scanf("%d", &x);  //Used to take or read user input (int type data)
    scanf("%f", &y);  //Used to take or read user input (float type data)
    scanf("%c", &z);  //Used to take or read user input (char type data)
    scanf("%s", s);   //Used to take or read user input (string type data)

    printf("%d", x);  //Used to show or write user input (int type data)
    printf("%f", y);  //Used to show or write user input (float type data)
    printf("%c", z);  //Used to show or write user input (char type data)
    printf("%s", s);  //Used to show or write user input (string type data)
}