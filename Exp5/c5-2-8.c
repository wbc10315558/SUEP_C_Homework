/* c5-2-8.c */
#include <stdio.h>
int main( ) {
    char ch;
    int a=0,b=0,c=0,d=0;
    ch=getchar(); // （1）
    while(ch!='\n')
    {
        if(ch>='a' && ch<='z' || ch>='A' && ch<='Z') a+=1;
        else if(ch>='0' && ch<='9') c+=1;
        else if(ch==' ') b+=1;
        else d+=1;
        ch=getchar(); // （2）
    }
    printf("alphabets:%d,digits:%d,spaces:%d,others:%d\n",a,b,c,d);
    return 0;
}