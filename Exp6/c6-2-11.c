// c6-2-11.c
#include <stdio.h>

int main() {
    int n,i;
    scanf("%d",&n);
    for (i = 2; i*i<=n; i++) {
        if (n%i == 0) {
            printf("%d ",i);
            if (n/i!=0) {
                n/=i;
                i=1;
            }
            else break;
        }
    }
    printf("%d\n",n);
}