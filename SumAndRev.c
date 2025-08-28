#include<stdio.h>

int main(){
    printf("Enter the num you want sum for: ");
    int n;
    scanf("%d",&n);

    int sum = 0;
    for(int i = 1,j = n; i<=n && j >= 1 ;i++,j--){
        sum += i;
        printf("%d\n",j);
    }
    printf("Your sum of num is: %d",sum);

    return 0;
}