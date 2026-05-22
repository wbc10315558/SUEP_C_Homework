#include "stdio.h"
int main() {
    int number,math,english,c;
    FILE *fp;
    fp = fopen("score.txt","r");
    if (fp != NULL) {
        fscanf(fp,"%d%d%d%d",&number,&math,&english,&c);
        fclose(fp);
    }else
        scanf("%d%d%d%d",&number,&math,&english,&c);
    float average=(float)(math+english+c)/3;
    FILE *fp2 = fopen("score_avg.txt","w");
    if (fp2 != NULL) {
        fprintf(fp2,"学号\t高数\t英语\tC语言\t平均分\n");
        fprintf(fp2,"%d\t%d\t%d\t%d\t%.2f",number,math,english,c,average);
        fclose(fp2);
    }else {
        fprintf(fp2,"学号\t高数\t英语\tC语言\t平均分\n");
        fprintf(fp2,"0\t0\t0\t0\t0");
    }
    return 0;
}

