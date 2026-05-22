/*  c2-3-1.c  */
#include "stdio.h"
int main(){
    FILE *fp;
    fp=fopen("test.txt","w");
    fprintf(fp,"??бу????????и▓??");
    fclose(fp);
    return 0;
}