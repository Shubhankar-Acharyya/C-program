#include<stdio.h>

int main(){
    int side;
    printf("Enter size of the square:");
    scanf("%d",&side);

    int area_of_square = side*side;
    printf("The are of the square is: %d",area_of_square);
    return 0;
}