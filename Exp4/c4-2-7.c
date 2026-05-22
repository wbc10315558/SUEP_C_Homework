#include <stdio.h>
#include <math.h>

int main() {

    double a,b,c,p,area;
    int special;
    scanf("%lf%lf%lf",&a,&b,&c);

    if (a+b<=c) {
        printf("不能组成三角形\n");
        return 1;
    }
    if (b+c<=a) {
        printf("不能组成三角形\n");
        return 1;
    }
    if (a+c<=b) {
        printf("不能组成三角形\n");
        return 1;
    }

    p=(a+b+c)/2;
    area=sqrt(p*(p-a)*(p-b)*(p-c));
    printf("三角形面积是%lf\n",area);

    special=0;

    if (a==b || b==c || c==a) {
        printf("等腰三角形\n");
        special=1;
    }
    if (a==b && b==c && c==a) {
        printf("等边三角形\n");
        special=1;
    }
    if (pow(a,2)+pow(b,2)==pow(c,2) || pow(a,2)+pow(b,2)==pow(c,2) || pow(a,2)+pow(b,2)==pow(c,2)) {
        printf("直角三角形\n");
        special=1;
    }
    if (!special) {
        printf("一般三角形\n");
    }
    return 0;
}
