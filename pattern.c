#include <stdio.h>
int main(){
    int num;
    printf("Enter a Number: ");
    scanf("%d",&num);

    for(int i = 1; i <= num; i++){
        printf("%d: ",i);
        for(int j = 1; j <= 10; j++){
            printf("%d ",i*j);
        }
        printf("\n");
    }
}