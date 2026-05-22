#include "stdio.h"
#define N 20
void fun(char str1[],char str2[]);

int main(){
    char s1[N],s2[N];
    printf("Input the string:");
    gets_s(s1,N);
    fun(s1,s2);
    printf("String1:%s,String2:%s",s1,s2);
    return 0;
}

void fun(char str1[],char str2[]){
    int j=0;
    for (int i=0;i<N;i+=2){
        str2[j++]=str1[i];
    }
    str2[j++]='\0';
}