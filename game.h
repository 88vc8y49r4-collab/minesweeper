#include <stdio.h>//printf、scanf（输入输出）
#include <stdlib.h>//rand、srand、atoi（随机数、字符串转整数）
#include <time.h>//time（获取时间，随机数）

//定义常量的符号
#define ROW 30
#define COL 16

#define ROWS ROW+2
#define COLS COL+2

//函数声明
void InitBoard(char board[ROWS][COLS], int r, int c, char set);//初始化棋盘函数

void DisplayBoard(char board[ROWS][COLS], int r, int c);//打印棋盘函数

void SetMine(char mine[ROWS][COLS], int r, int c, int count);//布置雷的函数

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int r, int c, int count);//排查雷的函数
