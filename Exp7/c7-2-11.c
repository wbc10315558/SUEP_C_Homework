#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int a[6]={0};
    srand(time(NULL));
    int result,i;
    for (i=0;i<6000;i++) {
        result=rand()%6;
        switch (result) {
            case 0:
                a[0]++;break;
            case 1:
                a[1]++;break;
            case 2:
                a[2]++;break;
            case 3:
                a[3]++;break;
            case 4:
                a[4]++;break;
            case 5:
                a[5]++;break;
            default:;
        }
    }
    for (i=0;i<6;i++) {
        printf("%f ",a[i]/6000.0);
    }
    printf("\n");
    return 0;
}