#include <stdio.h>

int main() {
    int i=0;
    while (i+=7) {
        if (i%6!=5) continue;
        if (i%5!=4) continue;
        if (i%4!=3) continue;
        if (i%3!=2) continue;
        if (i%2!=1) continue;
        printf("这条阶梯共有%d阶\n", i);
        break;
    }
    return 0;
}
