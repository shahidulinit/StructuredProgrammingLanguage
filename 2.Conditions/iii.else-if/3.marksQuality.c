//Creation date: 09.12.2026 07:32 PM
#include <stdio.h>
int main() {
    int marks;
    printf("Enter your marks: ");
    scanf("%d", &marks);
    if(marks>100 || marks<0) {
        printf("You have entered invalid marks\n");
        return 0;
    }
    else{
        if(marks>=90) printf("Your marks is Excellent\n");
        else if(marks>=80) printf("Your marks is Very Good\n");
        else if(marks>=70) printf("Your marks is Good\n");
        else if(marks>=60) printf("You can do Better\n");
        else if(marks>=50) printf("Your marks is Average\n");
        else if(marks>=40) printf("Your marks is below average\n");
        else printf("Failed\n");
    }
    return 0;

}