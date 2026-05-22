#include <stdio.h>
#include <string.h>
int main() {
    char str1[80]="This is a ",str2[80]="c Program";
    printf("String1 is:%s\n",str1);
    printf("String2 is:%s\n",str2);
    /**************found**************/
    printf("The length of str1 is:%d\n",strlen(str1));
    printf("The length of str2 is:%d\n",strlen(str2));
    /**************found**************/
    if (strcmp(str1,str2)>0)
        printf("The max is %s\n",str1);
    else
        printf("The max is %s\n",str2);
    /**************found**************/
    strcat(str1,str2);
    printf("Result is:%s\n",str1);
    return 0;
}