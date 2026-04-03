#include <stdio.h>
int main() 
{
     int n, sum = 0; // Input: Read the value of n 
     printf("Enter a positive integer: "); 
     scanf("%d", &n); // Loop: Calculate the sum of numbers from 1 to n 
     for (int i = 1; i <= n; ++i) 
     { sum += i; 
     } // Output: Print the sum 
     printf("Sum of numbers from 1 to %d is %d\n", n, sum); 
     
     return 0;
}