#include <stdio.h>
int main() {
    int cnt = 0;
    for(int i=1; i<=1000; i++) {
        if((i%4 == 0 && i%6 != 0 && i%9 != 0) || (i%4 != 0 && i%6 == 0 && i%9 != 0) || (i%4 != 0 && i%6 != 0 && i%9 == 0)){
            cnt++;
        }
    }
    printf("%d", cnt);
}