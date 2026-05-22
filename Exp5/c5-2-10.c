#include <stdio.h>
int main() {
    int m=1;
    double mul,result=1;
    while (1) {
        mul=1+1.0/((2*m-1)*(2*m+1));
        if (mul<1e-6)
            break;
        result*=mul;
        m++;
    }
    printf("The result is %.4lf\n",result*2);
}