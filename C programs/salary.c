#include <stdio.h>

int main() {
    float basicSalary;
    float hra;
    float totalSalary;
    float hraPercentage;

    printf("Enter the basic salary: ");
    scanf("%f", &basicSalary);
    
    printf("Enter the HRA percentage: ");
    scanf("%f", &hraPercentage);

    hra = (20 / 100) * basicSalary;

    totalSalary = basicSalary + hra;

    printf("Basic Salary: %.f\n", basicSalary);
    printf("HRA: %.2f\n", hra);
    printf("Total Salary: %.f\n", totalSalary);

    return 0;
}