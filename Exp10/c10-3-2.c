#include <stdio.h>
#include <string.h>

int bigintlen(int bigint[]){
    int i;
    for (i=0;i<200;i++){
        if (bigint[i]!=0)
            break;
    }
    return 200-i;
}

int reposition(int bigint[]){
    int i;
    for (i=199;i>0;i--){
        if (bigint[i]>=10){
            bigint[i-1]+=bigint[i]/10;
            bigint[i]%=10;
        }
    }
    int value=bigint[i]/10;
    bigint[i]%=10;
    return value;
}

char input_str[200];
void input(int bigint[]){
    int i;
    for (i=0;i<200;i++)
        bigint[i]=0;
    printf("请输入大数:");
    scanf("%s",input_str);
    for (i=0;i<strlen(input_str);i++){
        if (input_str[i]>'9' || input_str[i]<'0'){
            printf("错误：非法字符!\n");
            for (int j=0;j<200;j++)
                bigint[j]=0;
            return;
        }
        bigint[199-i]=input_str[strlen(input_str)-1-i]-'0';
    }
}

void output(int bigint[]){
    int i;
    for (i=0;i<200;i++){
        if (bigint[i]!=0)
            break;
    }
    if (i==200){
        printf("0\n");
        return;
    }
    else {
        for (int j=i;j<200;j++){
            printf("%d",bigint[j]);
        }
        printf("\n");
    }
}

void add(int bigint1[], int bigint2[], int bigint3[]){
    for (int i=0;i<200;i++){
        bigint3[i]=bigint1[i]+bigint2[i];
    }
    reposition(bigint3);
}

int cmp_bigint(int bigint1[], int bigint2[]){
    for (int i=0;i<200;i++){
        if (bigint1[i]>bigint2[i])
            return 1;
        else if (bigint1[i]<bigint2[i])
            return -1;
    }
    return 0;
}

void sub(int bigint1[], int bigint2[], int bigint3[]){
    if (cmp_bigint(bigint1, bigint2)==-1){
        printf("请确保第一个大数大于第二个大数！\n");
        return;
    }
    for (int i=200;i>0;i--){
        if (bigint1[i]<bigint2[i]){
            bigint1[i-1]-=1;
            bigint1[i]+=10;
        }
        bigint3[i]=bigint1[i]-bigint2[i];
    }
    reposition(bigint3);
}


void multiply(int bigint1[], int bigint2[], int bigint3[]){//未成功实现
    
    //统计两大数位数
    int len1=bigintlen(bigint1);
    int len2=bigintlen(bigint2);
    if (len1+len2>200){
        printf("乘法结果的位数预计超过200位，计算终止！\n");
        return;
    }
    
    //开始计算
    int i,j;
    for (i=0;i<200;i++){
        bigint3[i]=0;
    }
    if (len1<len2){
        int *temp=bigint1;
        bigint1=bigint2;
        bigint2=temp;
        int t=len1;
        len1=len2;
        len2=t;
    }
    for (i=199;i>199-len2;i--){
        if (bigint2[i]==0) continue;
        for (j=199;j>199-len1;j--){
            if (bigint1[j]==0) continue;
            bigint3[i-(199-j)]+=bigint1[j]*bigint2[i];
        }
    }
    reposition(bigint3);
}

int bigint1[200]={0};
int bigint2[200]={0};
int bigint3[200]={0};

int main(){
    int choice;
    int choice2;
    while (1){
        printf("********************************\n");
        printf("1.输入一个大数\n");
        printf("2.输出一个已有的大数\n");
        printf("3.大数做加法\n");
        printf("4.比较两个大数\n");
        printf("5.大数做减法\n");
        printf("6.大数做乘法\n");
        printf("7.退出\n");
        printf("********************************\n");
        scanf("%d", &choice);
        switch (choice){
            case 1:
                printf("选择要输入的大数 (1,2,3):\n");
                scanf("%d", &choice2);
                switch (choice2) {
                    case 1:
                        input(bigint1);
                        break;
                    case 2:
                        input(bigint2);
                        break;
                    case 3:
                        input(bigint3);
                        break;
                    default:
                        printf("无效的选择\n");
                        break;
                }break;
            case 2:
                printf("选择要输出的大数 (1,2,3):\n");
                scanf("%d", &choice2);
                switch (choice2) {
                    case 1:
                        output(bigint1);
                        break;
                    case 2:
                        output(bigint2);
                        break;
                    case 3:
                        output(bigint3);
                        break;
                    default:
                        printf("无效的选择\n");
                        break;
                }
                break;
            case 3:
                add(bigint1, bigint2, bigint3);
                break;
            case 4:
                if (cmp_bigint(bigint1, bigint2)==0)
                    printf("bigint1==bigint2\n");
                else if (cmp_bigint(bigint1, bigint2)==1)
                    printf("bigint1>bigint2\n");
                else
                    printf("bigint1<bigint2\n");
                break;
            case 5:
                sub(bigint1, bigint2, bigint3);
                break;
            case 6:
                multiply(bigint1, bigint2, bigint3);
                break;
            case 7:
                return 0;
            default:
                printf("无效的模式\n");
                break;
        }
    }
}