#include<stdio.h>
#include<math.h>

int main()
{
    int number;
    int cube;
    printf("Enter any number: ");
    scanf("%d", &number);
    cube = number*number*number;

    if(number=0){
        printf("Cube is zero.");
    }else{
         printf("Cube of %d is %d.");
    }
    return 0;
}