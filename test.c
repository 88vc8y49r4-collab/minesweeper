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
    //难度选择
    int row = 0;
    int col = 0;
    int count = 0;
    int choice = 0;
    printf("请选择难度：1.简单（9×9） 2.中等（16×16) 3.困难（30×16）\n");
    printf("请选择：");
    scanf("%d", &choice);
    switch (choice)
    {
    case 2:row = 16; col = 16; count = 40;break;
    case 3:row = 30; col = 16; count = 99;break;
    
    default:row = 9; col = 9; count = 10;break;//填1或其他都按简单进行
    }
    char mine[ROWS][COLS] = { 0 };//存放布置好的雷的信息
    char show[ROWS][COLS] = { 0 };//存放排查出的雷的信息
    //初始化棋盘
    //mine数组初始化为全'0' ——表示还没有布置雷，所有位置都不是雷
    //show数组初始化为全'*' ——表示所有位置都没有被排查
    InitBoard(mine, ROWS, COLS, '0');
    InitBoard(show, ROWS, COLS, '*');

    //布置雷
    SetMine(mine, row, col, count);

    //打印棋盘
    //DisplayBoard(mine, ROW, COL);
    DisplayBoard(show, row, col);

    //排查雷
    FindMine(mine, show, row, col, count);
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