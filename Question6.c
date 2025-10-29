#include <stdio.h>
int main(){
    int n = 5;
    for (int row = 0; row < n; row++)
    {
        char Alpha = 'A';
        //For Stars
        for (int x = 0;x<(n-(1+row)); x++) printf("  ");        
        for (int i = 0; i < row+1; i++) printf("* ");
        printf(" | ");
        //For Number
        for (int x = 0;x<(n-(1+row)); x++) printf("  ");        
        for (int i = 0,num = 1; i < row+1; i++) 
            {printf("%d ",num);
            num++;}
        printf(" | ");
        //For Alphabet
        for (int x = 0;x<(n-(1+row)); x++) printf("  ");        
        for (int i = 0; i < row+1; i++)
            {printf("%c ",Alpha);
            Alpha++;}
        printf("\n");
    }
    return 0;
}