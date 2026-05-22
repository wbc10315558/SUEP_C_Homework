#include "stdio.h"
#define N 10
int main() {
    int a[N]={6,9,12,9,8,20,9,6,15,5};
    int available[N]={1,1,1,1,1,1,1,1,1,1};
    int x,i,j,n=N;
    scanf("%d",&x);
    for(i=0;i<N;i++) {
        if (x==a[i]) {
            available[i]=0;
            n--;
        }
    }
    for (i=0;i<N;i++) {
        if (!available[i]) {
            for (j=N-1;j>i;j--) {
                if (available[j]) {
                    a[i]=a[j];
                    available[j]=0;
                    available[i]=1;
                    break;
                }
            }
        }
    }
    for (i=0;i<n;i++) {
        printf("%d ",a[i]);
    }
    printf("\n");
    return 0;
}