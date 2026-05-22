#include <stdio.h>
int main() {
    FILE *fp,*fp2;
    int i,num,math,eng,c;
    double avg;
    fp = fopen("score.txt", "r");
    fp2 = fopen("score_avg.txt", "w");
    if (fp != NULL && fp2 != NULL) {
        fprintf(fp2,"学号\t高数\t英语\tC语言\t平均分\n");
        printf("学号\t高数\t英语\tC语言\t平均分\n");
        while (fscanf(fp, "%d%d%d%d", &num,&math,&eng,&c)==4) {
            avg=(math+eng+c)/3.0;
            fprintf(fp2,"%d\t%d\t%d\t%d\t%.2lf\n",num,math,eng,c,avg);
            printf("%d\t%d\t%d\t%d\t%.2lf\n",num,math,eng,c,avg);
        }
        fclose(fp);
        fclose(fp2);
    }
    return 0;
}