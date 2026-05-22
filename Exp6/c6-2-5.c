// c6-2-5.c
#include "stdio.h"
int main() {
    int i,j,temp;
    double sum=0.0;
    for (i=1;i<=20;i++) {
        temp=1;
        for (j=1;j<=i;j++) {
            temp*=j;
        }
        sum+=1.0/temp;
    }
    printf("The sum is:%f\n",sum);
}