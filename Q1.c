#include <stdio.h>

int main(){
    int Class[3][5] = {{85,92,78,90},{88,76,95,84},{90,85,88,92}},Sum[4],sum = 0;
    float Avg[4];
    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            sum += Class[i][j];
        }
        Sum[i] = sum;
        Avg[i] = sum/4.0;
    }

    for (int z = 0; z < 3; z++)
    {
        printf("Sum of Class%d is %d\n",z+1,Sum[z]);
        printf("Avg of Class%d is %.2f\n",z+1,Avg[z]);
    }
    
    return 0;
}