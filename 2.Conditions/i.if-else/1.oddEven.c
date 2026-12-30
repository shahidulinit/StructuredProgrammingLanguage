//Creation date: 09.12.2026 11:18 AM
#include <stdio.h>
int main(){
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    if(x % 2 == 0) printf("%d is Even number.\n", x);  //when there is one statement we can abandon the braces {using braces is recomended}
    else printf("%d is Odd number.\n", x);  

    return 0;
}
