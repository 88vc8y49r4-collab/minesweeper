#include "game.h"

//初始化棋盘
void InitBoard(char board[ROWS][COLS], int r, int c, char set)
{
    int i=0;
    for(i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            board[i][j] = set;
        }
    }
}

//打印棋盘
void DisplayBoard(char board[ROWS][COLS], int r, int c)
{
    int i=0;
    printf("\t\t-----扫雷-----\n");
    printf("   ");//对齐行号列
    //打印列号
    for(i=1;i<=c;i++)
    {
        printf("%2d ",i);//占3字符,保持宽度一致
    }
    printf("\n");
    for(i=1;i<=r;i++)
    {
        printf("%2d ",i);
        for(int j=1;j<=c;j++)
        {
            printf(" %c ",board[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

//布置雷
void SetMine(char mine[ROWS][COLS], int r, int c, int count)
{
    while(count)
    {
        //生成随机坐标
        int x = rand() % r + 1;
        int y = rand() % c + 1;
        if(mine[x][y] == '0')
        {
            mine[x][y] = '1';
            count--;
        }
    }
}

static int GetMineCount(char mine[ROWS][COLS], int x, int y)//统计某一坐标周围的雷;加static使该函数只能在此源文件使用，别的文件用不了
{
    /* return mine[x][y+1] + mine[x-1][y+1] + mine[x-1][y] + mine[x-1][y-1] +
    mine[x][y-1] + mine[x+1][y-1] + mine[x+1][y] + mine[x+1][y+1] - 8*'0';*/
    int i=0;
    int j=0;
    int c=0;
    for(i=-1;i<=1;i++)
    {
        for(j=-1;j<=1;j++)
        {
            if(mine[x+i][y+j] == '1')
                c++;
        }
    }
    return c;
}

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int r, int c, int count)
{
    int x=0;
    int y=0;
    int win=0;
    while(win < r*c-count)
    {
        printf("请输入操作（'x y'排查，'F/f x y'标记/取消标记）：");
        char cmd[8];
        scanf("%7s", cmd);
        if(cmd[0]=='F' || cmd[0]=='f')
        {
             // 标记/取消标记
            int fx=0, fy=0;
            scanf("%d %d", &fx, &fy);
            if(fx>=1 && fx<=r && fy>=1 && fy<=c)
            {
                if(show[fx][fy] == '*')
                {
                    show[fx][fy] = '#';      // 标记
                }
                else if(show[fx][fy] == '#')
                {
                    show[fx][fy] = '*';      // 取消标记
                }
                else
                {
                    printf("该坐标已排查过，不能标记！\n");
                }
                DisplayBoard(show, r, c);
            }
            else
            {
                printf("输入的坐标非法，请重新输入！\n");
            }
        }
        else{
            x=atoi(cmd);//把字符串转换成数字
            scanf("%d", &y);
            //判断坐标的合法性
            if(x>=1 && x<=r && y>=1 && y<=c)
            {
                //判断是否为雷
                if(mine[x][y] == '1')
                {
                    printf("很遗憾，你被炸死了！\n");
                    DisplayBoard(mine, r, c);
                    break;
                }
                else
                {
                    //判断该坐标是否被排查过
                    if(show[x][y] == '*')
                    {
                        //统计mine数组中，（x，y）周围有几个雷
                        int mineCount = GetMineCount(mine, x, y);
                        show[x][y] = mineCount + '0';
                        DisplayBoard(show, r, c);
                        win++;
                    }
                    else if(show[x][y] == '#')
                    {
                        printf("该坐标已标记，请先取消标记！\n");
                    }
                    else
                    {
                        printf("该坐标已经被排查过，请重新输入！\n");
                    }
                }
            }
            else
            {
                printf("输入的坐标非法，请重新输入！\n");
            }
        }
    }
    if(win == r*c-count)
    {
        printf("恭喜你，排雷成功！\n");
        DisplayBoard(mine, r, c);
    }
}
