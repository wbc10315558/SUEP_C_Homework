#include "stdio.h"
#include "math.h"
int main() {
    int a[25]={0};
    int i,j,count=0,flag;
    for (i=2; i<100; i++) {
        flag=1;
        for (j=2; j<=(int)sqrt(i); j++) {
            if (i%j==0) {
                flag=0;
                break;
            }
        }
        if (flag)
            a[count++]=i;
    }
    for (i=0; i<25; i++) {
        printf("%d ",a[i]);
    }
    printf("\n");
    return 0;
}