#include <stdio.h>
#include <string.h>

int main() {
    char str1[50], str2[50];
    int i;
    printf("Enter string1: ");
    gets_s(str1,50);
    printf("Enter string2: ");
    gets_s(str2,50);
    for (i = 0; i<50; i++) {
        if (str1[i]=='\0')
            break;
    }
    int t=i;
    for (; i<50-strlen(str1)&&str2[i]!='\0'; i++) {
        str1[i]=str2[i-t];
    }
    str1[i]='\0';
    for (i = 0; str1[i]!='\0'; i++) {
        printf("%c", str1[i]);
    }
    printf("\n");
    return 0;
}