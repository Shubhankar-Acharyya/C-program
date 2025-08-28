#include<stdio.h>

int main(){
    int arr[5] = {10,15,20,25,5};
    int n = sizeof(arr)/sizeof(arr[0]);

    //Traversal 
    printf("Traversal: ");
    for(int i = 0 ; i < n ; i++){
        printf("%d ",arr[i]);
    }

    printf("\n");

    //Reverse Traversal
    printf("Reverse Traversal: ");
    for(int j = n-1; j>=0;j--){
        printf("%d ",arr[j]);
    }
    return 0;
}