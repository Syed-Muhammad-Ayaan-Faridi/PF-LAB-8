// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int matrix[3][4] = {
        {10,22,35,41},
        {50,65,73,80},
        {91,10,11,12},
    };
    
    int max=0,min=9999999,rowmaxindex,colmaxindex,rowminindex,colminindex;
    for(int i = 0; i<3; i++){
        for (int j = 0; j < 4; j++)
        {
            if (matrix[i][j] > max)
            {
                max = matrix[i][j];
                rowmaxindex = i;
                colmaxindex = j; 
            }
            else if (matrix[i][j] < min)
            {
                min = matrix[i][j];
                rowminindex = i;
                colminindex = j;
            }
        }
        
    }
    printf("Max value found is %d at row: %d and column:%d\n",max,rowmaxindex+1,colmaxindex+1);
    printf("Min value found is %d at row: %d and column:%d\n",min,rowminindex+1,colminindex+1);
    

    return 0;
}