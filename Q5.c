#include <stdio.h>
int main()
{
    int Temperature_Grid[4][4] = {{12, 15, 10, 9}, {11, 8, 12, 13}, {14, 13, 9, 7}, {16, 11, 10, 8}};
    printf("Cold spots spotted!!!\n");
    for (int row = 0; row < 4; row++)
    {
        int small = Temperature_Grid[row][0], srow = row ,scol = 0;
        for (int col = 1; col < 4; col++)
        {
            if (Temperature_Grid[row][col] < small)
                small = Temperature_Grid[row][col];
                srow = row;
                scol = col;
        }
        printf("- At Position (%d,%d) with temperature %d degree Celsius\n",srow+1,scol+1,small);
    }

    return 0;
}