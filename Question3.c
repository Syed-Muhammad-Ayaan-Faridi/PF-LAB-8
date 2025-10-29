// Online C compiler to run C program online
#include <stdio.h>
int j = 1,whitecount = 0;
int main() {
    printf("Original Image          Inverted Image\n");
    for (int row = 0; row < 2; row++)
    {
        //Original Image
        for (int col = 0; col < 4; col++) 
        {
            printf("%d ",((row+col+1)%2));
            if ( ( (row+col+1) % 2 ) == 1 ) whitecount++;  
        }
        printf("\t\t\t\t");
        //Inverted Image
        for (int col = 0; col < 4; col++) printf("%d ",!((row+col+1)%2));
        printf("\n");
    }
    for (int row = 0; row < 2; row++)
    {
        //Original Image
        for (int col = 0; col < 2; col++) 
        {
            printf("%d ",j);
            if ( ( (row+col+1) % 2 ) == 1 ) whitecount++; 
        }
        j = !j;
        for (int col = 0; col < 2; col++)
        {
            printf("%d ",j);
            if ( ( (row+col+1) % 2 ) == 1 ) whitecount++; 
        }
        printf("\t\t\t\t");
        //Inverted Image 
        for (int col = 0; col < 2; col++) printf("%d ",j);
        j = !j;
        for (int col = 0; col < 2; col++) printf("%d ",j);
        printf("\n");
        j = !j; 
    }
    printf("There are %d White Pixels in Original Image\n",whitecount);

    return 0;
}