//Creation date: 12.12.2026 11:01 AM
#include <stdio.h>
int main() {
    int i = 1;
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    do {
        printf("%d\n", i);
        i++;
    }
    while(i <= n);

    return 0;
}