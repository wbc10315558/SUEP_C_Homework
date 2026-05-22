// c6-3-1.c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int a,b,answer1,answer2,opnum;
    char op='+';
    srand(time(NULL));
    while (1) {
        a=rand()%100;
        b=rand()%100;
        opnum=rand()%4;
        switch(opnum) {
            case 0:
                op='+';break;
            case 1:
                op='-';break;
            case 2:
                op='*';break;
            case 3:
                op='/';break;
            default:;
        }
        if (a<b && op=='-')
            continue;
        if (b==0 && op=='/')
            continue;
        if (a+b>100 && op=='+')
            continue;
        if (a*b>100 && op=='*')
            continue;
        printf("%d%c%d=",a,op,b);
        break;
    }
    if (op=='/') {
        scanf("%d%d",&answer1,&answer2);
        if (answer1==a/b && answer2==a%b)
            printf("Correct\n");
        else
            printf("Wrong\n");
    }
    else if (op=='*') {
        scanf("%d",&answer1);
        if (answer1==a*b)
            printf("Correct\n");
        else
            printf("Wrong\n");
    }
    else if (op=='+') {
        scanf("%d",&answer1);
        if (answer1==a+b)
            printf("Correct\n");
        else
            printf("Wrong\n");
    }
    else {
        scanf("%d",&answer1);
        if (answer1==a-b)
            printf("Correct\n");
        else
            printf("Wrong\n");
    }
    return 0;
}