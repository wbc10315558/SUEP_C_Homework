#include <stdio.h>
int main() {
    char str[80];
    int i;
    int upper_alphabets=0,lower_alphabets=0,digits=0,spaces=0,others=0;
    gets_s(str,80);
    for (i = 0; str[i] != '\0' && i<80; i++) {
        if (str[i]>'A' && str[i]<'Z')
            upper_alphabets++;
        else if (str[i]>'a' && str[i]<'z')
            lower_alphabets++;
        else if (str[i]>'0' && str[i]<'9')
            digits++;
        else if (str[i]==' ')
            spaces++;
        else
            others++;
    }
    printf("´óĞ´×ÖÄ¸£º%d\nĞ¡Ğ´×ÖÄ¸£º%d\nÊı×Ö£º%d\n¿Õ¸ñ£º%d\nÆäËû×Ö·û£º%d\n",upper_alphabets,lower_alphabets,digits,spaces,others);
    return 0;
}