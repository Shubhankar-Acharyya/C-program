#include<stdio.h>
void printArray(int arr[],int n){
    for(int i = 0; i < n;i++){
        printf("%d ",arr[i]);
    }
}
void del(int arr[],int *n,int key){
    int i = 0;
    while(i != key){
        i++;
    }
    for(int j = i; j < *n; j++){
        arr[j] = arr[j+1];
    }
    (*n)--;
}
int main(){
    int arr[5] = {1,2,3,4,5};

    int n = sizeof(arr) / sizeof(arr[0]);

    int key = 2;

    del(arr,&n,key);
    printArray(arr,n);

    return 0;
}