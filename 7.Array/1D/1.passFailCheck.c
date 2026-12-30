//Creation date: 30.12.2026 05:59 AM
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    int marks[n+1];   //Safer way
    for(int i=0; i<n; i++) {
        printf("Enter the %d no students marks: ", i);
        scanf("%d", &marks[i]);
        printf("\n");
    }
    for(int i=0; i<n; i++) {
        if(marks[i] < 35) printf("%d no student Got less than 35 marks\n", i);
    }
    printf("\n");
    return 0;
}