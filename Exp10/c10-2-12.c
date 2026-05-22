#include "stdio.h"
#define N 5

void transposition(int x[N][N]);

int main(){
    int arr[N][N]={
        1,2,3,4,5,
        6,7,8,9,10,
        11,12,13,14,15,
        16,17,18,19,20,
        21,22,23,24,25
    };
    transposition(arr);
    for (int i=0;i<N;i++){
        for (int j=0;j<N;j++)
            printf("%d ",arr[i][j]);
        printf("\n");
    }
}

void transposition(int x[N][N]){
    int temp;
    for (int i=0;i<N;i++){
        for (int j=i+1;j<N;j++){
            temp=x[i][j];
            x[i][j]=x[j][i];
            x[j][i]=temp;
        }
    }
}