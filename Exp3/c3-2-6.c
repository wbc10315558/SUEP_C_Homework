#include "stdio.h"
int main() {
    const double PI = 3.1415926;
    double r,h,C,V;
    scanf("%lf%lf",&r,&h);
    C=2*PI*r;
    V=PI*r*r*h;
    printf("周长是：%.2lf\n体积是：%.2lf",C,V);
    return 0;
}
