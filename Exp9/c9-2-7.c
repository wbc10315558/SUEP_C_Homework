#include <stdio.h>
#include <string.h>

int main() {
    char a[50];
    char b[50];
    int i;
    gets_s(a,50);
    for (i=0;i<strlen(a);i++) {
        b[i]=a[strlen(a)-1-i];
    }
    b[i]='\0';
    printf("%s",b);
    return 0;
}
