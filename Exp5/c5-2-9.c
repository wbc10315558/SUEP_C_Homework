#include <stdio.h>
int main() {
    int i,j,sum=0,temp;
    for (i=1;i<=20;i++) {
        temp=1;
        for (j=i;j>=1;j--) {
            temp*=j;
        }
        sum+=temp;
    }
    printf("%d",sum);
    return 0;
}