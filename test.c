#include <windows.h>
#include "game.h"

void menu()
{
    printf("**************************\n");
    printf("********** 1.play ********\n");
    printf("********** 0.exit ********\n");
    printf("**************************\n");
}

void game()
{
    //完善扫雷游戏的代码
    char mine[ROWS][COLS] = { 0 };//存放布置好的雷的信息
    char show[ROWS][COLS] = { 0 };//存放排查出的雷的信息
    //初始化棋盘
    //mine数组初始化为全'0' ——表示还没有布置雷，所有位置都不是雷
    //show数组初始化为全'*' ——表示所有位置都没有被排查
    InitBoard(mine, ROWS, COLS, '0');
    InitBoard(show, ROWS, COLS, '*');

    //布置雷
    SetMine(mine, ROW, COL);

    //打印棋盘
    //DisplayBoard(mine, ROW, COL);
    DisplayBoard(show, ROW, COL);

    //排查雷
    FindMine(mine, show, ROW, COL);
}

int main()
{
    // 设置控制台为UTF-8编码
    SetConsoleOutputCP(65001);
    int input =0;
    srand((unsigned int)time(NULL));
    do
    {
        menu();
        printf("请选择:>");
        scanf("%d",&input);
        switch(input)
        {
            case 1:
                game();//玩游戏
                break;
            case 0:
                printf("退出游戏！\n");
                break;
            default:
                printf("选择错误！\n");
                break;
        }
    } while (input);

    return 0;
}