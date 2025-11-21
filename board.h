//
// board.h
// sharkgame
//
// Created by Chaeeun Kim on 2025/11/18
//

#define N_BOARD				20
#define BOARDSTATUS_OK		1
#define BOARDSTATUS_NOK		0

void board_printBoardStatus(void);
void board_initBoard(void);
int board_getBoardStatus(int pos);
int board_getSharkPosition(void);
int board_stepShark(void);
int board_getBoardCoin(int pos);
