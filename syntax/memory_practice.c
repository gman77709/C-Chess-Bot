#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

// ask user how many game scores they want to enter -> allocate heap space -> 
//let them enter scores -> take avg

int main(){

    int scores = 0;
    printf("How many game scores do you want to enter?: ");
    scanf("%d", &scores);


    int *values = malloc(scores * sizeof(int));
    
    if(values == NULL){
        printf("Could not allocate memory.");
        return 1;
    }      


    for(int i = 0; i < scores; i++){
        printf("Enter score #%d: ", i + 1);
        scanf("%d", &values[i]);
    }

    int x = 0;

    for(int i = 0; i < scores; i++){
        x += values[i];
    }

    float avg = x / scores;

    printf("The average of the scores is %.2f.", avg);


    free(values);
    values = NULL;

    return 0;
}