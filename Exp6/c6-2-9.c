// c6-2-9.c
#include <stdio.h>
//由于[0,3]区间内函数不单调，在2/3处有驻点，分两个子区间讨论
//单调递减区间不符合题意，因此只计算[2/3,3]
double f(const double x) {
    return x*x*x-x*x-1;
}

int main() {
    double low=2/3.0,high=3.0,x;
    while (1) {
        x=1/2.0*(low+high);
        if (f(x)==0.0)
            break;
        if (f(x)<0.0)
            low=x;
        else
            high=x;
    }
    printf("符合题意的根是：%lf\n",x);
    return 0;
}