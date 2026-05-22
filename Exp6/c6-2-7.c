// c6-2-7.c
#include <stdio.h>
int main() {
    int number,temp,number_new=0;
    scanf("%d",&number);
    while(number/10!=0) {
        temp=number%10;
        number=number/10;
        number_new+=temp;
        number_new*=10;
        if (number<10) {
            number_new+=number;
            break;
        }
    }
    printf("%d",number_new);
    return 0;
}