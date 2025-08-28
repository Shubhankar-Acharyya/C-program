#include<stdio.h>

int main(){
    int arr[5] = {1,5,10,15,20};

    int* ptr = &arr[0];

    printf("%p\n",arr);
    printf("%p",ptr);

    return 0;
}