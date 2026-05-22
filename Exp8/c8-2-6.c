#include <stdio.h>
#define N 3
int main() {
    int a[N][N],i,j;
    for (i=0;i<N;i++) {
        for (j=0;j<N;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    for (i=0;i<N-1;i++) {
        for (j=i+1;j<N;j++) {
            if (a[i][j]!=a[j][i]) {
                printf("No\n");
                return 1;
            }
        }
    }
    printf("Yes\n");
    return 0;
}