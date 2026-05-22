#include <stdio.h>
#define N 12
int main() {
    int a[N]={1,2,3,4,5,6,7,8,9,10,11,12};
    int sum=0;
    for (int i=0;i<N;i=i+2)
        sum+=a[i];
    printf("sum=%d\n",sum);
    return 0;
}