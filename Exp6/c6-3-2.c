#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

double myrand() {
    return ((double)rand()/RAND_MAX)*2-1;
}
int main() {
    double a,b;
    int cnt1=0,cnt2=0,i;
    srand(time(NULL));
    for (i=0;i<1000000000;i++) {
        a=myrand();
        b=myrand();
        if (sqrt(a*a+b*b)<1) cnt1+=1;
        if (sqrt(a*a+b*b)>1) cnt2+=1;
    }
    printf("pi=%lf\n",4.0*((double)cnt1/(cnt2+cnt1)));
    return 0;
}