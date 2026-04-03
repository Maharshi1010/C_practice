#include <stdio.h>
 int main() 
 { 
    int a, b;
    int s; 
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b); 
    printf("Before swapping: a = %d, b = %d\n", a, b); 
    s = a + b; 
    b = s - b; 
    a = s - b; 
    printf("After swapping: a = %d, b = %d\n", a, b);
    
     return 0;
 }