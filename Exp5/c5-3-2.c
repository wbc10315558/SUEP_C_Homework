#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define MIN_BONUS 1

int main()
{
    int num,i=1;
    int total,rest,money;
    scanf("%d%d",&total,&num);
    srand(time(NULL));
    rest=total;
    while (i <= num)
    {
        money = rand()%rest;
        if (i==num) {
            money=rest;
            printf("红包%d:金额为%f元\n", i, money*0.01);
            break;
        }
        if (money < MIN_BONUS)
            money = MIN_BONUS;
        if (rest-money < num)
            continue;
        rest -= money;
        printf("红包%d:金额为%.2f元\n", i, money*0.01);
        i++;
    }
    return 0;
}