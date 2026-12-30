//Creation date: 09.12.2026 9:02 AM
#include <stdio.h>
#include <stdbool.h>
int main(){
    //Arithmetic operators (+, -, *, /, %) 
    int sum, sub, div, mod, multi;
    int a = 14;
    int b = 7;
    sum   = a + b; //14 + 7 = 21
    sub   = a - b; //14 - 7 = 7
    multi = a * b; //14 * 7 = 98
    div   = a / b; //14 / 7 = 2  {exception: min / max = always 0 for int} {exception: nonzero / zero = mathemetical error}
    mod   = a % b; //14 % 7 = 0  {exception: min % max = always min}
    printf("%d %d %d %d %d ", sum, sub, multi, div, mod);

    //concept of Hierarchy BODMAS rule {division, multiplicatio, modulo have same priority who ever comes first from the left executes first}
    /*
    B : Bracket ()
    O : Orders (power and roots)
    D : Division /
    M : Multiplication *
    M : Modulo %
    A : Addition +
    S : Subtraction -
    */
    //Operation goes left to right: if multi comes before div, multi will execute first


//-----------------------------------------------------------------------------------

    //increament decreament operators
    int g, h;
    g = 5; //initial
    printf("Before post increament: %d", g);   
    g++; //still value of g is 5 but will updated to 6 after this line
    printf("After post increament: %d", g);

    g = 5; //value of g resets to 5
    printf("Before post decreament: %d", g);
    g--; //still value of g is 5 but will updated to 4 after this line
    printf("After post decreament: %d", g);

    h = 5; //initial
    printf("Before pre increament: %d", h);   
    ++h; //value of h will update to 6 instantly onspot
    printf("After pre increament: %d", h);

    h = 5; //value of h resets to 5
    printf("Before pre decreament: %d", h);
    --h; //value of h will update to 4 instantly onspot
    printf("After pre decreament: %d", h);
 
//-----------------------------------------------------------------------------------

    //binary operators (&&, ||, !)
    bool l_and, l_or, l_not, l_eql;
    bool i = 0;
    bool j = 1;

    l_and = i && j; //0 && 1 = 0 {if left side is 0/false right side doesn't checks}
    l_or  = i || j; //0 || 1 = 1 {if left side is 1/true right side doesn't checks }
    l_not = !i;     //!0 = 1     {in binary: 0 becomes 1, 1 becomes 0              }

    //&& have higher priority then ||

//-----------------------------------------------------------------------------------

    //bitwise operators (&, |, ^, ~, >>, <<)
    int and, or, xor, not, lshift, rshift;
    int x = 4;
    int y = 3;
    int z = 1;

    and = x & y;     //4 & 3 = 0  {in binary: 1 and 0 = 0, 1 and 1 = 1, 0 and 0 = 0    }
    or = x | y;      //4 | 3 = 7  {in binary: 1 or  0 = 1, 1  or 1 = 0, 0  or 0 = 0    }
    xor = x ^ y;     //4 ^ 3 = 7  {in binary: 1 xor 0 = 1, 1 xor 1 = 0, 0 xor 0 = 0    }
    not = ~z;        //~0 = -1    {in binary: not   0 = 1,   not 1 = 0 it flips the bit}

    lshift = x << 1; //4 << 1 = 8 {by left shift: every bit moves n times to the left. here   n = 1}
    rshift = x >> 1; //4 >> 1 = 2 {by right shift: every bit moves n times to the right. here n = 1}
    printf("%d %d %d %d %d %d %d", and, or, xor, not, lshift, rshift);



}