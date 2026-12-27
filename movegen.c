#include "board.h"

#define RANK_1 0x00000000000000FFULL
#define RANK_2 0x000000000000FF00ULL
#define RANK_3 0x0000000000FF0000ULL
#define RANK_6 0x0000FF0000000000ULL
#define RANK_7 0x00FF000000000000ULL
#define RANK_8 0xFF00000000000000ULL

#define NOT_A_FILE  0xFEFEFEFEFEFEFEFEULL
#define NOT_AB_FILE 0xFCFCFCFCFCFCFCFCULL
#define NOT_H_FILE  0x7F7F7F7F7F7F7F7FULL
#define NOT_GH_FILE 0x3F3F3F3F3F3F3F3FULL

uint64_t knight_attacks[64];
uint64_t king_attacks[64]; 
uint64_t pawn_attacks[2][64];
uint64_t pawn_push[2][64];

static inline int pop_lsb(uint64_t *bb) {
    int sq = __builtin_ctzll(*bb);
    *bb &= *bb - 1;
    return sq;
}


void init_attack_tables(void){
    for(int sq = 0; sq < 64; sq++){
        uint64_t b  = 1ULL << sq;

        pawn_attacks[0][sq] = ((b & NOT_A_FILE) << 7) | (b & NOT_H_FILE) << 9;
        pawn_attacks[1][sq] = ((b & NOT_H_FILE)) >> 7 | (b & NOT_A_FILE) >> 9;

        uint64_t knight = 0ULL;
        knight |= (b & NOT_A_FILE)  << 15;
        knight |= (b & NOT_H_FILE)  << 17;
        knight |= (b & NOT_AB_FILE) << 6;
        knight |= (b & NOT_GH_FILE) << 10;
        knight |= (b & NOT_H_FILE)  >> 15;
        knight |= (b & NOT_A_FILE)  >> 17;
        knight |= (b & NOT_GH_FILE) >> 6;
        knight |= (b & NOT_AB_FILE) >> 10;
        knight_attacks[sq] = knight;

        uint64_t king = 0ULL;
        king |= (b << 8) | (b >> 8);                                               
        king |= ((b & NOT_A_FILE) << 7) | ((b & NOT_A_FILE) >> 1) | ((b & NOT_A_FILE) >> 9);
        king |= ((b & NOT_H_FILE) << 9) | ((b & NOT_H_FILE) << 1) | ((b & NOT_H_FILE) >> 7);
        king_attacks[sq] = king;
    }
}

void init_pawn_push(MoveList *list, int from_square, uint64_t empty, char turn){

    int to_square = 0;

    Move new_move;
    new_move.from = from_square;
    new_move.to = to_square;
    new_move.promotion = 0;
    new_move.flags = 0;
    new_move.player_turn = turn;

    if(turn == 'W'){
        int single_push = from_square + 8;
        int double_push = from_square + 16; 

        if(empty & (1ULL << single_push)){
            if((1ULL << from_square) & RANK_2 && empty & (1ULL << double_push)){
                new_move.to = from_square + 16;
                list->moves[list->count++] = new_move;
            }
        }
        if(empty & (1ULL << single_push)){
            new_move.to = from_square + 8;
            list->moves[list->count++] = new_move;
        }
        if(RANK_7 & (1ULL << from_square)){
            if(empty & (1ULL << single_push)){
                new_move.to = from_square + 8;
                for(int p = KNIGHT;  p <= QUEEN; p++){
                    Move new_move;
                    new_move.from = from_square;
                    new_move.to = to_square;
                    new_move.promotion = p;
                    new_move.flags = 0;
                    new_move.player_turn = turn;
                } 
            }
        }
    }

    if(turn == 'B'){
        int single_push = from_square - 8;
        int double_push = from_square - 16; 

        if(empty & (1ULL << single_push)){
            if((1ULL << from_square) & RANK_7 && empty & (1ULL << double_push)){
                new_move.to = from_square - 16;
                list->moves[list->count++] = new_move;
            }
        }
        if(empty & (1ULL << single_push)){
            new_move.to = from_square - 8;
            list->moves[list->count++] = new_move;
        }
        if(RANK_2 & (1ULL << from_square)){
            if(empty & (1ULL << single_push)){
                new_move.to = from_square - 8;
                for(int p = KNIGHT;  p <= QUEEN; p++){
                    Move new_move;
                    new_move.from = from_square;
                    new_move.to = to_square;
                    new_move.promotion = p;
                    new_move.flags = 0;
                    new_move.player_turn = turn;
                }     
            }    
        }
    }
}

//test test test test test test test
void gen_knight_moves(bboard *b, MoveList *list, Move m){

    char turn = m.player_turn;

    uint64_t knights = (turn == 'W') ? b->whiteKnight : b->blackKnight;
    uint64_t friendly = (turn == 'W') ? b->whiteOccupied : b->blackOccupied;
    uint64_t enemy = (turn == 'W') ? b->blackOccupied : b->whiteOccupied;

    while(knights){
        int from_square = pop_lsb(&knights);
        uint64_t attacks = knight_attacks[from_square] & ~friendly;

        while(attacks){
            int to_square = pop_lsb(&attacks);

            Move new_move;
            new_move.from = from_square;
            new_move.to = to_square;
            new_move.promotion = 0;
            new_move.flags = (enemy & (1ULL << to_square)) ? 1 : 0;
            new_move.player_turn = turn;

            list->moves[list->count++] = new_move;
        }
    }
}

void gen_king_moves(bboard *b, MoveList *list, Move m){

    char turn = m.player_turn;

    uint64_t kings = (turn == 'W') ? b->whiteKing : b->blackKing;
    uint64_t friendly = (turn == 'W') ? b->whiteOccupied : b->blackOccupied;
    uint64_t enemy = (turn == 'W') ? b->blackOccupied : b->whiteOccupied;
    

    while(kings){
        int from_square = pop_lsb(&kings);
        uint64_t attacks = king_attacks[from_square] & ~friendly;

        while(attacks){
            int to_square = pop_lsb(&attacks);

            Move new_move;
            new_move.from = from_square;
            new_move.to = to_square;
            new_move.promotion = 0;
            new_move.flags = (enemy & (1ULL << to_square)) ? 1 : 0;
            new_move.player_turn = turn;

            list->moves[list->count++] = new_move;
        }
    }
}

void gen_pawn_moves(bboard *b, MoveList *list, Move m){

    char turn = m.player_turn;
    int color = (turn == 'W') ? 0 : 1;

    uint64_t pawns = (turn == 'W') ? b->whitePawn : b->blackPawn;
    uint64_t friendly = (turn == 'W') ? b->whiteOccupied : b->blackOccupied;
    uint64_t enemy = (turn == 'W') ? b->blackOccupied : b->whiteOccupied;
    uint64_t empty = ~(friendly | enemy); // 1 = empty, 0 = blocked
    
    while(pawns){ 

        int from_square = pop_lsb(&pawns);

        uint64_t attacks = pawn_attacks[color][from_square] & enemy;
        
        while(attacks){
            int to_square = pop_lsb(&attacks);
            Move new_move;
            new_move.from = from_square;
            new_move.to = to_square;
            new_move.promotion = 0;
            new_move.flags = (enemy & (1ULL << to_square)) ? 1 : 0;
            new_move.player_turn = turn;
            list->moves[list->count++] = new_move;
        }

        init_pawn_push(list, from_square, empty, turn);
    }
}
