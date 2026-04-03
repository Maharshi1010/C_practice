#include <stdio.h>
#include <math.h>
int main()
{
    int number; int i=1; int fact=1;
    printf("ENTER ANY NUMBER: ");
    scanf("%d", &number);
    if(number>0){
        for(i;i<=number;i++){
            fact = fact*i;
        }
        printf("Factorial of %d is %d.", number, fact);
    }else if(number<0){
        printf("INVALID");
    }
        else{
        printf("Factorial of zero is 1.");
    }
    return 0;
}

//ROLL NO: FIA24
//NAME: MAHARSHI YELE