#include <stdio.h>
#define N 10
int main() {
    int a[N] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int x,i,j,n=N;
    scanf("%d", &x);
    for (i = 0; i < N; i++) {
        if (x==a[i]) {
            n-=1;
            for (j =i; j <= N-2; j++) {
                a[j] = a[j+1];
                if (i==N-2)
                    a[i+1]=0;
            }
        }
    }
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}