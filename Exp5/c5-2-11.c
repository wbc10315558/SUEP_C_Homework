#include <stdio.h>
#include <math.h>
int main() {
    int i;
    double rich_to_stranger=0;
    double stranger_to_rich=0;
    for (i=1;i<=30;i++) {
        rich_to_stranger+=pow(2,i-1)*0.01;
        stranger_to_rich+=300000;
    }
    printf("The rich man gives the stranger %lf yuan.\n",rich_to_stranger);
    printf("The stranger gives the rich man %lf yuan.\n",stranger_to_rich);
    return 0;
}