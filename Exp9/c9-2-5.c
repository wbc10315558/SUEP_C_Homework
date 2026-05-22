#include <stdio.h>
#include <string.h>

int main() {
    char a[20];
    char ch='a';
    int b[20]={-1};
    int i,j=0,m;
    int flag=0;
    gets_s(a,20);
    for (i=0;i<strlen(a);i++) {
        if (a[i]==ch) {
            flag=1;
            b[j++]=i;
        }
    }
    printf("指定字符在字符串中出现%d次\n",j);
    if (flag) {
        printf("该字符出现在：");
        for (m=0;m<j;m++) {
            printf("%d ",b[m]);
        }
    }
    printf("\n");
    return 0;
}