#include<stdio.h>
int main()
{
    int number;
    int f=0, s=1, next, i;
    printf("Enter any number: ");
    scanf("%d", &number);
    printf("First %d numbers of fibonacci series are: ", number);
    for(i=0;i<number;i++)
    {
        if(i<=1)
        {
            next=i;
        }else{
            next=f+s;
            f=s;
            s=next;
        }
        printf("%d, ", next);
    }    
    return 0;
}