//Creation date: 10.12.2026 09:07 PM
#include <stdio.h>
int main() {
    int n;
    printf("Enter nth value: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++) {
        if(i%2 != 0){
            printf("%d ", i);
        }
        if(i == n) printf("\n");
    }

    return 0;
}

/* Optimised code -
#include <stdio.h>
int main() {
    int n;
    printf("Enter nth value: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i+=2) {
        printf("%d ", i);
        if(i == n) printf("\n");
    }

    return 0;
}
*/