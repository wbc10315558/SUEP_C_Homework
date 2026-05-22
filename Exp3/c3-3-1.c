#include <stdio.h>
int main() {
    int number,math,english,C;
    FILE *fp;
    fp=fopen("score_avg.txt","w");
    scanf("%d%d%d%d",&number,&math,&english,&C);
    float average=(float)(math+english+C)/3;
    if(fp!=NULL) {
        fprintf(fp,"学号\t\t高数\t\t英语\t\tC语言\t\t平均分\n");
        fprintf(fp,"%d\t\t%d\t\t%d\t\t%d\t\t%.2f",number,math,english,C,average);
        fclose(fp);
    }
}