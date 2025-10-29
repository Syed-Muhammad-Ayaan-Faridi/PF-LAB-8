#include <stdio.h>
int main()
{
    const char Student = 'x', Empty = 'o';
    int stdcount,emptycount,total;
    stdcount = emptycount = total = 0;
    printf("Classroom Seating Chart\n");
    printf("=======================\n");

    for (int row = 0; row < 5; row++)
    {
        printf("Row %d: ",row+1);
        for (int col = 0; col < 5; col++)
        {
            if ((row== 0) || (row == 2) || (row == 4))
                printf("%c", (col%2==0)? (stdcount++, Student):(emptycount++, Empty));
            else
                printf("%c", (col%2==1)? (stdcount++, Student):(emptycount++, Empty));
            
            total++;
        }
        printf("\n");
    }
    printf("Summary:\nStudents seated: %d\nEmpty seats: %d\nTotal Seats: %d",stdcount,emptycount,total);


    return 0;
}