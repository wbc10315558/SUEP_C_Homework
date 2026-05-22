#include <stdio.h>

double off1(const unsigned a,double t) {
    switch (a) {
        case 1:break;
        case 2:
            t*=0.85;
        break;
        default:
            t*=0.7;
    }
    return t;
}
double off2(double t) {
    int off_times=(int)t/300;
    t-=off_times*30;
    return t;
}
int main() {
    double single=0,total=0;
    double total1,total2;
    unsigned int amount=0;
    printf("单价：");
    scanf("%lf",&single);
    printf("购买数量：");
    scanf("%u",&amount);
    total=single*amount;
    total1=off2(off1(amount,total));
    total2=off1(amount,off2(total));
    printf("原总价%.2lf元\n",total);
    printf("先1后2折扣后总价%.2lf\n",total1);
    printf("先2后1折扣后总价%.2lf\n",total2);
    if (total1<total2)
        printf("先享受优惠1，再享受优惠2，最省钱，共需花%.2lf元\n",total1);
    else if (total1>total2)
        printf("先享受优惠2，再享受优惠1，最省钱，共需花%.2lf元\n",total2);
    else
        printf("享受优惠的先后无影响，共需花%.2lf元\n",total1);
    return 0;
}