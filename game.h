// #ifndef __GAME_H__
// #define __GAME_H__

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//定义常量的符号
#define ROW 9
#define COL 9

#define ROWS ROW+2
#define COLS COL+2

#define EASY_COUNT 10

//函数声明
void InitBoard(char board[ROWS][COLS], int r, int c, char set);//初始化棋盘函数

void DisplayBoard(char board[ROWS][COLS], int r, int c);//打印棋盘函数

void SetMine(char mine[ROWS][COLS], int r, int c);//布置雷的函数

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int r, int c);//排查雷的函数
//#endif