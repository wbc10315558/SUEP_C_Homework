#include <stdio.h>
struct Student {
    int number;
    char name[20];
    int math;
    int english;
    int c_programing;
    float average;
};
void sort(struct Student *stu,int length) {
    int i,j,k;
    struct Student temp;
    for (i=1;i<length;i++) {
        if (stu[i].average<stu[i-1].average) {
            for (j=0;j<i;j++) {
                if (stu[j].average>stu[i].average) {
                    temp=stu[j];
                    stu[j]=stu[i];
                    for (k=i;k>j;k--) {
                        if (k==j+1)
                            stu[k]=temp;
                        else stu[k]=stu[k-1];
                    }
                    break;
                }
            }
        }
    }
}

int main() {
    FILE *fp,*fq;
    int i,a;
    fp=fopen("score.txt","r");
    fq=fopen("score_avg.txt","w");
    struct Student students[10];
    for (i=0;i<10;i++) {
        students[i].number=0;
    }
    for (i=0;i<10;i++) {
        a=fscanf(
            fp,"%d%s%d%d%d",
            &students[i].number,
            &students[i].name,
            &students[i].math,
            &students[i].english,
            &students[i].c_programing
            );
        if (a<5) break;
        students[i].average = (students[i].math + students[i].english+students[i].c_programing)/3.0;
    }
    int cnt=i;
    sort(students,cnt);
    fprintf(fq,"学号\t\t姓名\t\t高数\t\t英语\t\tC语言\t\t平均分\n");
    for (i=cnt-1;i>0;i--) {
        fprintf(fq,"%-8d%-8s%-8d%-8d%-8d%-8.2f",students[i].number,students[i].name,students[i].math,students[i].english,students[i].c_programing,students[i].average);
        fprintf(fq,"\n");
    }
    return 0;
}