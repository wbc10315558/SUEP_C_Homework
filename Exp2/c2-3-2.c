/*   c2-3-2.c   */
#include <stdio.h>
int main(){
    printf("春眠不觉晓\n处处闻啼鸟\n夜来风雨声\n花落知多少\n");
    FILE *fp;
    fp=fopen("\xb4\xba\xcf\xfe.txt","w");
    fprintf(fp,"春眠不觉晓\n处处闻啼鸟\n夜来风雨声\n花落知多少\n");
    fclose(fp);
	return 0;
}