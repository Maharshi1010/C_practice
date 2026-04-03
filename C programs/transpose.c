#include<stdio.h>
int main()
{
    int mat1[4][3];
    int mat2[3][4];
    int i, j;
    
    printf("Enter matrix 1:\n");
    for(i=0; i<4; i++)
    for(j=0; j<3; j++)
    scanf("%d", &mat1[i][j]);
    
//converting mat1 to mat2 by taking transpose
    for(i=0; i<4; i++)
    {
        for(j=0; j<3; j++)
        {
            mat2[j][i] = mat1[i][j];
        }
    }
    printf("Transpose of the amtrix is:\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<4; j++)
        {
            printf("%d is matrix 2", mat2[i][j]);
        }
        printf("\n");
    }
    return 0;
}