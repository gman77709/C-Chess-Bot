#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <inttypes.h>

typedef struct{
    uint64_t whitePawn;
    uint64_t whiteKnight;
    uint64_t whiteBishop;
    uint64_t whiteRook;
    uint64_t whiteQueen;
    uint64_t whiteKing;

    uint64_t blackPawn;
    uint64_t blackKnight;
    uint64_t blackBishop;
    uint64_t blackRook;
    uint64_t blackQueen;
    uint64_t blackKing;

    uint64_t whiteOccupied;
    uint64_t blackOccupied;
    uint64_t totalBoard;

}bboard;

void clear_board(bboard *b){ // this sets all the boards back to 0
    b->whitePawn = 0ULL;
    b->whiteKnight = 0ULL;
    b->whiteBishop = 0ULL;
    b->whiteRook = 0ULL;
    b->whiteQueen = 0ULL;
    b->whiteKing = 0ULL;

    b->blackPawn = 0ULL;
    b->blackKnight = 0ULL;
    b->blackBishop = 0ULL;
    b->blackRook = 0ULL;
    b->blackQueen = 0ULL;
    b->blackKing = 0ULL;
}

void init_pos(bboard *b){

    b->whitePawn   = 0x000000000000FF00ULL;
    b->whiteRook   = 0x0000000000000081ULL;
    b->whiteKnight = 0x0000000000000042ULL;
    b->whiteBishop = 0x0000000000000024ULL;
    b->whiteQueen  = 0x0000000000000008ULL;
    b->whiteKing   = 0x0000000000000010ULL;

    b->blackPawn   = 0x00FF000000000000ULL;
    b->blackRook   = 0x8100000000000000ULL;
    b->blackKnight = 0x4200000000000000ULL;
    b->blackBishop = 0x2400000000000000ULL;
    b->blackQueen  = 0x0800000000000000ULL;
    b->blackKing   = 0x1000000000000000ULL;
}

void user_input(){
    
    char moves[5] = "";
    
    printf("Enter piece square to move from and to eg.(e2e4): ");
    fgets(moves, sizeof(moves), stdin); 

    int from_row = moves[1] - '0' - 1;
    int to_row = moves[3] - '0' - 1;

    // this gets the letter, uses a switch, and then assigns the numerical value to the row variables
    char temp_from_file = moves[0];
    int from_file = 0;
    char temp_to_file = moves[2];
    int to_file = 0; 

    switch(temp_from_file){
        case 'A':
        case 'a':
            from_file = 0; 
            break;

        case 'B':
        case 'b':
            from_file = 1;
            break;
            
        case 'C':
        case 'c':
            from_file = 2; 
            break;

        case 'D':
        case 'd':
            from_file = 3;
            break;
            
        case 'E':
        case 'e':
            from_file = 4; 
            break;

        case 'F':
        case 'f':
            from_file = 5;
            break;
        
        case 'G':
        case 'g':
            from_file = 6; 
            break;

        case 'H':
        case 'h':
            from_file = 7;
            break;
        }

    switch(temp_to_file){
        case 'A':
        case 'a':
            to_file = 0; 
            break;

        case 'B':
        case 'b':
            to_file = 1;
            break;
            
        case 'C':
        case 'c':
            to_file = 2;
            break;
            
        case 'D':
        case 'd':
            to_file = 3;
            break;
            
        case 'E':
        case 'e':
            to_file = 4; 
            break;

        case 'F':
        case 'f':
            to_file = 5;
            break;
        
        case 'G':
        case 'g':
            to_file = 6; 
            break;

        case 'H':
        case 'h':
            to_file = 7;
            break;
        }
    
    //printf("from_file = %d and to_file = %d\n", from_file, to_file);  these test the logic
    
    //printf("from_row = %d and to_row = %d", from_row, to_row);
    
}

uint64_t get_total(bboard *b){


    uint64_t whiteOccupied = b->whitePawn | b->whiteKnight | b->whiteBishop | b->whiteRook | b->whiteQueen | b->whiteKing; 
    uint64_t blackOccupied = b->blackPawn | b->blackKnight | b->blackBishop | b->blackRook | b->blackQueen | b->blackKing; 
    uint64_t totalBoard = whiteOccupied | blackOccupied;
    return totalBoard;
}


void print_board(bboard *b){

    int sq = 0;

    for(int rank = 7; rank >= 0; rank--){
        for(int file = 0; file < 8; file++){
            sq = rank * 8 + file;
            if (b->whitePawn & (1ULL << sq)){ //these just loop to see if sq == 1. if so it prints the correct piece
                printf("P ");
            }
            else if (b->whiteKnight & (1ULL << sq)){
                printf("N ");
            }
            else if (b->whiteBishop & (1ULL << sq)){
                printf("B ");
            }
            else if (b->whiteRook & (1ULL << sq)){
                printf("R ");
            }
            else if (b->whiteQueen & (1ULL << sq)){
                printf("Q ");
            }
            else if (b->whiteKing & (1ULL << sq)){
                printf("K ");
            }

            else if (b->blackPawn & (1ULL << sq)){
                printf("p ");
            }
            else if (b->blackKnight & (1ULL << sq)){
                printf("n ");
            }
            else if (b->blackBishop & (1ULL << sq)){
                printf("b ");
            }
            else if (b->blackRook & (1ULL << sq)){
                printf("r ");
            }
            else if (b->blackQueen & (1ULL << sq)){
                printf("q ");
            }
            else if (b->blackKing & (1ULL << sq)){
                printf("k ");
            }
            else{
                printf("- ");
            }
        }
        printf("\n");
    }
    

}

int main(){

    bboard game = {0};

    clear_board(&game);

    init_pos(&game);

    uint64_t totalBoard = get_total(&game);

    user_input();
    
    //printf("Hex: 0x%016" PRIx64 "\n", totalBoard); // should print 0xffff00000000ffff

    //print_board(&game);

    return 0;
}
