#include <stdio.h>

int main() {
    int m,sum_odd,sum_even;
    scanf("%d", &m);
    sum_odd =(1+m-1)*m/4;
    sum_even = (2+m)*m/4;
    printf("%d\n%d",sum_odd,sum_even);
    return 0;
}