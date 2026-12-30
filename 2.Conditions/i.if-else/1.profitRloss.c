//Creation date: 09.12.2026 01:13 PM
#include <stdio.h>
int main(){
    int sell, cost;
    printf("Enter the buying cost: ");
    scanf("%d", &cost);
    printf("Enter the selling cost: ");
    scanf("%d", &sell);
    if(sell <= cost) printf("%d taka loss\n", cost-sell);
    else printf("%d taka profit\n", sell-cost);
    return 0;
}