#include <stdio.h>
#define N 10
int main() {
    int a[N]={1,3,4,6,9,11,19,22,23};
    int x;
    int i,j;
    scanf("%d",&x);
    for (i=0;i<N;i++) {
        if(x<=a[i]) {
            for (j=N-2;j>=i;j--) {
                a[j+1]=a[j];
            }
            a[i]=x;
            break;
        }
        if (i==N-1) {
            a[i]=x;
        }
    }
    for (i=0;i<N;i++) {
        printf("%d ",a[i]);
    }
    return 0;
}