#include <stdio.h>
#define N 10
//照此法最大支持输出到第30行

unsigned int combination(unsigned int m,unsigned int n) {
    //实用的组合数计算，自动交换上下数，确保结果恒有实际意义，即始终以小数在上
    unsigned long long num=1,deno=1;
    unsigned int i;
    if (m>n) {
        unsigned int t;
        t=m;m=n;n=t;
    }
    if (m>0.5*n) m=n-m;//用于简化计算，如4C6=2C6，2C6一般比4C6好算
    if (m==0) return 1;//若交换和简化后上数为0，则必定结果为1
    for (i=0;i<m;i++)
        num*=n-i;
    for (i=0;i<m;i++)
        deno*=m-i;
    return num/deno;
}

int main() {
    unsigned int a[N]={0};
    int i,j;
    for (i=0;i<N;i++) {
        if (i==0) {
            a[i]=1;
            printf("1\n");
        }
        else {
            for (j=0;j<i+1;j++){
                a[j]=combination(j,i);
                printf("%d ",a[j]);
            }
            printf("\n");
        }
    }
    return 0;
}