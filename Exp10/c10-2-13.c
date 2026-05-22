#include <stdio.h>

int P(int x,unsigned int n){
    if (n==0)
        return 1;
    if (n==1)
        return x;
    return ((2*n-1)*x*P(x,n-1)-(n-1)*P(x,n-1))/n;
}

int main(){
    int x=20;int n=5;
    printf("P%d(%d)=%d",n,x,P(x,n));
    return 0;
}