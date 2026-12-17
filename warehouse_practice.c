#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(){

    char grid[10][10] = {
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, //10x10 warehouse grid. 0 is empty 1 is crate
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

    char row = '\0';
    int column = 0;

    printf("Enter a letter A-J to choose a row: ");
    scanf(" %c", &row);

    printf("Enter a number 1-1- to choose a column: ");
    scanf("%d", &column);

    for(int i = 0; i < 10; i++){
        
    }




    return 0;
}