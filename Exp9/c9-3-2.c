#include <stdio.h>
#include <string.h>
int read_sentence(FILE *f,char *sentence) {
    char c1,c2;
    int i=0;
    while (1) {
        c1=fgetc(f);
        if (c1==EOF) {
            sentence[i]='\0';return EOF;
        }
        if (c1>0) {
            if (c1=='\n') {
                sentence[i]='\0';
                return strlen(sentence);
            }
            sentence[i++]=c1;continue;
        }
        c2=fgetc(f);
        sentence[i++]=c1;
        sentence[i++]=c2;
        if (c1=="。"[0] && c2=="。"[1]) {
            sentence[i]='\0';
            break;
        }
    }
    return strlen(sentence);
}
char sentence[400];
int main() {
    char ch[50];
    scanf("%s", ch);
    FILE *fp,*fq;
    fp=fopen("使命与担当.txt","r");
    fq=fopen("学习笔记.txt","w");
    while (read_sentence(fp,sentence)!=EOF) {
        if (strstr(sentence,ch)!=NULL) {
            fprintf(fq,sentence);
            printf("found\n");
            fprintf(fq,"\n");
        }
    }
    fclose(fp);
    fclose(fq);
    return 0;
}
