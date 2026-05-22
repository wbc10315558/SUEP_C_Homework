#include "stdio.h"
#include "string.h"

struct Mark{
    int stu_number;
    int maths;
    int english;
    int c_programming;
    double average;
};

void print_out(struct Mark marks[],int length){
    for (int i=0;i<length;i++){
        if (marks[i].stu_number==0)
            break;
        printf(
            "%d %d %d %d %f\n",
            marks[i].stu_number,
            marks[i].maths,
            marks[i].english,
            marks[i].c_programming,
            marks[i].average
        );
    }
}

int read_file(char filename[],struct Mark *arr,int length){
    //读取文件
    FILE *fp;
    fp=fopen(filename,"r");
    if (fp==NULL){
        printf("Warning: File not found.\n");
        return -1;
    }
    //解析信息
    for (int i=0;i<length;i++){
        fscanf(fp,"%d%d%d%d",&arr[i].stu_number,&arr[i].maths,&arr[i].english,&arr[i].c_programming);
    }
    //关闭文件
    fclose(fp);
    return 0;
}

void average(struct Mark array[],int length){
    int i;
    for (i=0;i<length;i++){
        if (array[i].stu_number==0)
            break;
        array[i].average=0.0;
        array[i].average+=array[i].maths+array[i].english+array[i].c_programming;
        array[i].average/=3.0;
    }
}

void sort(struct Mark arr[],int n){
    int i,j,max;
    struct Mark temp;
    for (i=0;i<n;i++){
        if (arr[i].stu_number==0)
            break;
        max=i;
        for (j=i+1;j<n;j++){
            if (arr[j].stu_number==0)
                break;
            if (arr[j].average>arr[max].average) max=j;
        }
        temp=arr[i];
        arr[i]=arr[max];
        arr[max]=temp;
    }
}

void output(struct Mark arr[],int n){
    FILE *fp;
    fp=fopen("score_avg.txt","w");
    fprintf(fp,"学号 高数 英语 C语言 平均分\n");
    printf("学号 高数 英语 C语言 平均分\n");
    for (int i=0;i<n;i++){
        if (arr[i].stu_number==0)
            break;
        fprintf(
            fp,
            "%d %d %d %d %.2f\n",
            arr[i].stu_number,
            arr[i].maths,
            arr[i].english,
            arr[i].c_programming,
            arr[i].average
        );
        printf(
            "%d %d %d %d %.2f\n",
            arr[i].stu_number,
            arr[i].maths,
            arr[i].english,
            arr[i].c_programming,
            arr[i].average
        );
    }
    fclose(fp);
}

int main(){
    struct Mark marks[20]={0};
    
    read_file("score.txt", marks, 20);
    printf("读取文件后的数组如下：\n");
    print_out(marks, 20);
    
    average(marks,20);
    printf("执行平均数函数后的数组如下：\n");
    print_out(marks, 20);
    
    sort(marks,20);
    printf("执行排序函数后的数组如下：\n");
    print_out(marks, 20);
    
    printf("执行输出：\n");
    output(marks,20);
    return 0;
}