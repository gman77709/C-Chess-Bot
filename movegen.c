#include "board.h"


bool w_pawn_legal_moves(bboard *b, Move m){

    if(b->whitePawn & (1ULL << m.from)){ //only lets pawns move to 4th rank from 2nd or 3rd. (deals with 2 square push)

    }    
    
    else if(b->whitePawn & (1ULL << 8)){
        return true;
    }
    else if(b->whitePawn & (1ULL << 8) != 0){
        return false;
    }
    else if(b->whitePawn & (1ULL << 7) || b->whitePawn & (1ULL << 9)){
        return true;
    }
    else if()
}