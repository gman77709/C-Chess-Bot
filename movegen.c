#include "board.h"

bool legal_moves(bboard *b, Move m){

    if(b->whitePawn & (1ULL << m.from)){
        for(int i = 8; i <= 23; i++){
            if(b->whitePawn & (1ULL << i)){
                for(int j = 24; j <= 31; j++){
                    if(b->whitePawn & (1ULL << j)){
                        return true;
                    }
                }
            }
        }
    }
    else if(b->whitePawn & (1ULL << 8)){
        return true;
    }
    else if(b->whitePawn & (1ULL << 8)){
        return false;
    }
}