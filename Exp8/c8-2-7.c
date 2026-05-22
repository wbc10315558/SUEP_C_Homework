#include <stdio.h>
#define m1 4
#define n1 2
#define m2 2
#define n2 3

int main() {
    if (n1!=m2) {
        printf("两矩阵不能做乘法");
        return 1;
    }
    int i,j,s;
    int a[m1][n1],b[m2][n2];
    printf("请输入第一个矩阵（%d行%d列）",m1,n1);
    for (i=0;i<m1;i++) {
        for (j=0;j<n1;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    printf("请输入第二个矩阵（%d行%d列）",m2,n2);
    for (i=0;i<m2;i++) {
        for (j=0;j<n2;j++) {
            scanf("%d",&b[i][j]);
        }
    }

    int result[m1][n2]={0};
    for (i=0;i<m1;i++) {
        for (j=0;j<n2;j++) {
            for (s=0;s<n1;s++) {
                result[i][j]+=a[i][s]*b[s][j];
            }
        }
    }
    for (i=0;i<m1;i++) {
        for (j=0;j<n2;j++) {
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    return 0;
}