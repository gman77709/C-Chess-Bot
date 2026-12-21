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

void user_input(bboard *b){
    
    const char *moves = "e2e4 e7e5 d2d4 d7d5 g1f3";
    const char *pMoves = moves;

    while(*pMoves != '\0'){

        while(*pMoves == ' '){
            pMoves ++;
        }

        if(*pMoves == '\0'){
            break;
        }

        int from = (pMoves[1] - '1') * 8 + pMoves[0] - 'a'; // this is the sq formula. it uses ascii values to find the rank and file. eg. 'e' - 'a' = rank 4
        int to = (pMoves[3] - '1') * 8 + pMoves[2] - 'a';


        if (b->whitePawn & (1ULL << from)){ 
            b->whitePawn &= ~(1ULL << from);
            b->whitePawn |= (1ULL << to);
        }
        else if (b->whiteKnight & (1ULL << from)){
            b->whiteKnight &= ~(1ULL << from);
            b->whiteKnight|= (1ULL << to);
        }
        else if (b->whiteBishop & (1ULL << from)){
            b->whiteBishop &= ~(1ULL << from);
            b->whiteBishop |= (1ULL << to);
        }
        else if (b->whiteRook & (1ULL << from)){
            b->whiteRook &= ~(1ULL << from);
            b->whiteRook |= (1ULL << to);
        }
        else if (b->whiteQueen & (1ULL << from)){
            b->whiteQueen &= ~(1ULL << from);
            b->whiteQueen |= (1ULL << to);
        }
         else if (b->whiteKing & (1ULL << from)){
            b->whiteKing &= ~(1ULL << from);
            b->whiteKing |= (1ULL << to);
        }

        else if (b->blackPawn & (1ULL << from)){
            b->blackPawn &= ~(1ULL << from);
            b->blackPawn |= (1ULL << to);
        }
        else if (b->blackKnight & (1ULL << from)){
            b->blackKnight &= ~(1ULL << from);
            b->blackKnight |= (1ULL << to);
        }
        else if (b->blackBishop & (1ULL << from)){
            b->blackBishop &= ~(1ULL << from);
            b->blackBishop |= (1ULL << to);
        }
        else if (b->blackRook & (1ULL << from)){
            b->blackRook &= ~(1ULL << from);
            b->blackRook |=(1ULL << to);
        }
        else if (b->blackQueen & (1ULL << from)){
            b->blackQueen &= ~(1ULL << from);
            b->blackQueen |= (1ULL << to);
        }
        else if (b->blackKing & (1ULL << from)){
            b->blackKing &= ~(1ULL << from);
            b->blackKing |= (1ULL << to);
        }

       //printf("Move: %.4s -> from square %d, to square %d\n", pMoves, from, to); 

       pMoves += 4;
        
        if(*pMoves != '\0' && *pMoves != ' '){
            pMoves++;
        }
   
    }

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

    user_input(&game);
    
    printf("Hex: 0x%016" PRIx64 "\n", totalBoard); // should print 0xffff00000000ffff

    print_board(&game);

    return 0;
}
