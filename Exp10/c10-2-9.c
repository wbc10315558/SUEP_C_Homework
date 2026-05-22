#include "stdio.h"

int convert(int m,int binary[]){
    int temp;
    int i=0;
    while (m!=0){
        temp=m%2;
        binary[i++]=temp;
        m/=2;
    }
    return i;
}

int main(){
    int bin[32]={0};
    int number;
    scanf("%d",&number);
    int num=convert(number,bin);
    printf("%d\n",num);
    for (int i=num-1;i>=0;i--){
        printf("%d",bin[i]);
    }
    return 0;
}