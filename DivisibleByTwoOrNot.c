#include<stdio.h>

int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    // if(n%2==0){
    //     printf("Divisible");
    // }   else    {
    //     printf("Not Divisible");
    // }
    
    printf("%d", n%2 == 0);
    return 0;
}