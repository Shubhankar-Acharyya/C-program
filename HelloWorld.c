#include<stdio.h>

int main(){
    
    int a,b;

    printf("Enter a: ");
    scanf("%d",&a);

    printf("Enter b: ");
    scanf("%d",&b);

    int sum = a+b;
    printf("Your sum is: %d",sum);
    /*
    same as 
    printf("Your sum is: %d",a+b);
    */
    return 0;
}