#include "stdio.h"

int GCD(int m,int n){
    int temp;
    if (m<n){
        temp = m;
        m = n;
        n = temp;
    }
    while (m%n!=0){
        temp = m%n;
        m = n;
        n = temp;
    }
    return n;
}

int LCM(int m,int n){
    return m*n/GCD(m,n);
}

int main(){
    printf("GCD(12,18)=%d\n",GCD(12,18));
    printf("LCM(12,18)=%d\n",LCM(12,18));
    printf("GCD(18,6)=%d\n",GCD(18,6));
    printf("LCM(18,6)=%d\n",LCM(18,6));
    return 0;
}