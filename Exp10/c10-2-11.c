#include "stdio.h"

void select_sort(int arr[],int n){
    int i,j,min,temp;
    for (i=0;i<n;i++){
        min=i;
        for (j=i+1;j<n;j++){
            if (arr[j]<arr[min]) min=j;
        }
        temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
    }
}
int main(){
    int array[10]={3,5,1,2,9,4,7,0,6,8};
    select_sort(array,10);
    for (int i=0;i<10;i++)
        printf("%d ",array[i]);
}