#include <stdio.h>
int main() {
    /**************found**************/
    int a[3][3]={1,2,3,4,5,6,7,8,9},i,j,t;
    printf("æÿ’Ûa£∫\n");
    for(i=0;i<=2;i++) {
        for(j=0;j<=2;j++)
            printf("%5d",a[i][j]);
        printf("\n");
    }
    for (i=0;i<3;i++) {
        /**************found**************/
        for(j=0;j<=i;j++) {
            t=a[i][j];
            /**************found**************/
            a[i][j]=a[j][i];
            a[j][i]=t;
        }
    }
    printf("◊™÷√∫Ûæÿ’Û£∫\n");
    for (i=0;i<=2;i++) {
        for(j=0;j<=2;j++)
            printf("%5d",a[i][j]);
        printf("\n");
    }
    return 0;
}