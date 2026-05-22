// c6-2-8.c
#include <stdio.h>
int main() {
    int prev2_1=1,prev1_1=1,prev2_2=0,prev1_2=1,curr1,curr2;
    int i,j;
    double temp,sum=0.0;
    for (i=1;i<=20;i++) {
        curr1=prev2_1+prev1_1;
        curr2=prev2_2+prev1_2;
        prev2_1=prev1_1;
        prev2_2=prev1_2;
        prev1_2=curr2;
        prev1_1=curr1;
        temp=(double)curr1/curr2;
        sum+=temp;
    }
    printf("The sum is %lf\n",sum);
    return 0;
}