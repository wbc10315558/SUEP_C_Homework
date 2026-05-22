#include "stdio.h"
int main() {
    unsigned int number;
    int a,n;
    a=scanf("%d",&number);
    if (a!=1) {
        printf("输入错误");
        return 1;
    }
    if (number/100000>0) {
        printf("数字错误");
        return 1;
    }
    if (number/10==0)
        n=1;
    else if (number/100==0)
        n=2;
    else if (number/1000==0)
        n=3;
    else if (number/10000==0)
        n=4;
    else
        n=5;
    printf("这个数是%d位数\n",n);
    switch (n) {
        unsigned temp;
        case 1:
            temp=number;
            printf("%u",temp);
            printf("\n");
            break;
        case 2:
            temp=number;
            printf("%u",temp/10);
            printf("%u",temp%10);
            printf("\n");
            break;
        case 3:
            temp=number;
            printf("%u",temp/100);
            temp-=temp/100*100;
            printf("%u",temp/10);
            temp-=temp/10*10;
            printf("%u",temp);
            printf("\n");
            break;
        case 4:
            temp=number;
            printf("%u",temp/1000);
            temp-=temp/1000*1000;
            printf("%u",temp/100);
            temp-=temp/100*100;
            printf("%u",temp/10);
            temp-=temp/10*10;
            printf("%u",temp);
            printf("\n");
            break;
        case 5:
            temp=number;
            printf("%u",temp/10000);
            temp-=temp/10000*10000;
            printf("%u",temp/1000);
            temp-=temp/1000*1000;
            printf("%u",temp/100);
            temp-=temp/100*100;
            printf("%u",temp/10);
            temp-=temp/10*10;
            printf("%u",temp);
            printf("\n");
            break;
        default:;
    }

    switch (n) {
        unsigned temp;
        case 1:
            temp=number;
            printf("%u",temp);
            printf("\n");
            break;
        case 2:
            temp=number;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            printf("\n");
            break;
        case 3:
            temp=number;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            printf("\n");
            break;
        case 4:
            temp=number;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            printf("\n");
            break;
        case 5:
            temp=number;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            temp-=temp%10;temp/=10;
            printf("%u",temp%10);
            printf("\n");
            break;
        default:;
    }
    return 0;
}