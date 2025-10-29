#include <stdio.h>
int main(){
    
    int n = 5;

    for (int row = 0; row < n; row++)
    {
        int num = 1;
        char Letter = 'A'; 
        //For Stars 
        for (int i = 0; i < (n-(row+1)); i++) printf("  ");
        for (int j = 0; j<=(row); j++) printf("x ");
        for (int y = 0; y < row; y++) printf("x ");
        for (int z = 4; z > row; z--) printf("  ");
        printf("  |  ");
        //For Numbers
        for (int i = 0; i < (n-(row+1)); i++) printf("  ");
        for (int j = 0; j<=(row); j++)
            {printf("%d ",num);
            num++;}
        for (int y = 0; y < row; y++)
            {printf("%d ",num);
            num++;}
        for (int z = 4; z > row; z--) printf("  ");
        printf("  |  ");
        //For Alphabet
        for (int i = 0; i < (n-(row+1)); i++) printf("  ");
        for (int j = 0; j<=(row); j++)
            {printf("%c ",Letter);
            Letter++;}
        for (int y = 0; y < row; y++)
            {printf("%c ",Letter);
            Letter++;}
        for (int z = 4; z > row; z--) printf("  ");
        printf("\n");
    }
    return 0;
}