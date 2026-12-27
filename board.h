#ifndef board_h
#define board_h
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

typedef struct{
    int from;
    int to;
    int promotion;
    int flags;
    char player_turn;
} Move;

typedef struct {
    Move moves[256];
    int count;
} MoveList;

enum PieceType {
    PAWN = 0,
    KNIGHT = 1,
    BISHOP = 2,
    ROOK = 3,
    QUEEN = 4,
    KING = 5,
    NONE = 6,
};

void clear_board(bboard *b);
void init_pos(bboard *b);
Move parse_moves(const char **pMoves);
uint64_t get_total(bboard *b);
void print_board(bboard *b);

#endif