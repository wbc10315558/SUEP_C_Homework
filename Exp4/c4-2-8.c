#include <stdio.h>
#include <math.h>
int main() {
    double h,w,t;
    printf("请依次输入身高（单位m）体重（单位kg）");
    scanf("%lf%lf",&h,&w);
    t=w/pow(h,2);
    if (t>=27) printf("肥胖");
    else if (t>=25) printf("超重体重");
    else if (t>=18) printf("正常体重");
    else printf("低体重");
    return 0;
}