//Creation date: 11.12.2026 11:07 AM
#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        if(i%2 == 0) continue;
        else printf("%d ", i);
    }
}