#include <stdio.h>
int main()
{
    int Seats[3][3] = {{1, 0, 1}, {0, 0, 1}, {1, 1, 0}}, Availablecount = 0;

    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            if (Seats[row][col] == 0)
            {
                Availablecount += 1;
                printf("Seat Available at Row %d Col %d\n", row+1, col+1);
            }
        }
    }
    printf("Total Number of Seats Available = %d\n", Availablecount);
    return 0;
}