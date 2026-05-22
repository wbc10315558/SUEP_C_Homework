#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int a,b;
    char op;
    int answer=0,user_answer;

    srand(time(NULL));
    a=rand()%100+1;
    b=rand()%100+1;
    op=rand()%2;

    if (op) {
        op='+';
        printf("%d%c%d=",a,op,b);
        answer=a+b;
    }
    else {
        op='-';
        if (a>=b) {
            printf("%d%c%d=",a,op,b);
            answer=a-b;
        }
        else {
            printf("%d%c%d=",b,op,a);
            answer=b-a;
        }
    }

    scanf("%d",&user_answer);
    if (user_answer==answer)
        printf("答案正确");
    else
        printf("答案错误");
    return 0;
}
