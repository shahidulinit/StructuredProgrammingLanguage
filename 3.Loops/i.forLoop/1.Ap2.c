//Creation date: 10.12.2026 10:00 PM
//AP --> Arithematic Progression
//4, 7, 10, 13, 16 .... pattern is difference is 3 in every elements {without math}
#include <stdio.h>
int main() {
    int n;
    printf("Enter nth value: ");
    scanf("%d", &n);
    int a = 4;
    for(int i=1; i<=n; i++) {
        printf("%d ", a);
        a += 3;
        if(i == n) printf("\n");
    }

    return 0;
}