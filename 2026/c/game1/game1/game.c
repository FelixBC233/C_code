#define _CRT_SECURE_NO_WARNINGS 1

#include "game.h"

void menu()
{
	printf("------------------------\n");
	printf("-------1.开始游戏-------\n");
	printf("-------0.退出游戏-------\n");
	printf("------------------------\n");

}

void Initboard(char arr[ROWS][COLS], int row, int col, char set)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			arr[i][j] = set;
		}
	}
}

void print_arr(char arr[ROWS][COLS], int row, int col)
{
	printf("\n-------扫雷游戏------\n");	/* 【修改】行首加换行，避免棋盘标题和“:>”提示挤在同一行 */
	/* 【修改】格式从 %d / %c 加宽成 %2d / %2c：
	   困难难度是 16 行 30 列，坐标会出现两位数，不加宽表头会和棋盘错位 */
	for (int j = 0; j <= col; j++)
	{
		printf("%2d ", j);
	}
	printf("\n");
	for (int i = 0; i < row; i++)
	{
		printf("%2d ", i + 1);
		for (int j = 0; j < col; j++)
		{
			printf("%2c ", arr[i + 1][j + 1]);
		}
		printf("\n");
	}
	printf("\n");
}

/* 【新增】清空输入缓冲区中当前行剩余的字符（包括换行符）。
   作用和 test.c 里的 clear_input 一样：防止非法输入被反复读到而死循环 */
static void ClearInput(void)
{
	int ch;

	while ((ch = getchar()) != '\n' && ch != EOF)
		;
}

/* 【新增】返回从 start 到现在经过了多少秒，用于计时的显示。
   注意必须用 time()：clock() 统计的是程序占用的 CPU 时间，
   玩家盯着屏幕思考时 CPU 时间几乎不走，计时会一直显示 0 秒 */
static int ElapsedSeconds(time_t start)
{
	return (int)(time(NULL) - start);
}

/* 【新增】打印棋盘，并在棋盘下面显示本局已经用了多少秒 */
static void ShowBoard(char show[ROWS][COLS], int row, int col, time_t start)
{
	print_arr(show, row, col);
	printf("已用时：%d 秒\n\n", ElapsedSeconds(start));
}

void SetMine(char mine[ROWS][COLS], int row, int col, int count)
{
	/* 【修改】雷数改由参数 count 传入（由难度决定），不再写死 EAZY_COUNT */
	while (count)
	{
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (mine[x][y] == '0')
		{
			mine[x][y] = '1';	
			count--;
		}
		
	}
}

int GetMineCount(char mine[ROWS][COLS], int x, int y)
{
	return mine[x + 1][y] + mine[x + 1][y - 1] + mine[x + 1][y + 1] + mine[x][y + 1] +
		mine[x][y - 1] + mine[x - 1][y] + mine[x - 1][y + 1] + mine[x - 1][y - 1] - 8 * '0';
}

/* 【新增】把 (x,y) 处的雷随机挪到另一处空地。
   第一次排雷踩到雷时调用，这样"第一下必不炸"，而其他雷的位置保持不变 */
static void MoveMine(char mine[ROWS][COLS], int x, int y, int row, int col)
{
	int nx, ny;

	do
	{
		nx = rand() % row + 1;
		ny = rand() % col + 1;
	} while (mine[nx][ny] == '1' || (nx == x && ny == y));	/* 目标不能是雷，也不能又放回原处 */

	mine[x][y] = '0';
	mine[nx][ny] = '1';
}

/* 【新增】展开一片：从 (x,y) 周围开始，遇到没有雷的格子就打开并继续向外扩散，
   直到碰到数字格为止。返回本次新打开了多少个格子，供胜利判断计数使用 */
static int ExpandBoard(char mine[ROWS][COLS], char show[ROWS][COLS], int x, int y, int row, int col)
{
	int opened = 0;

	for (int i = x - 1; i <= x + 1; i++)
	{
		for (int j = y - 1; j <= y + 1; j++)
		{
			if (i < 1 || i > row || j < 1 || j > col)	/* 越界跳过 */
				continue;
			if (show[i][j] != '*')				/* 已打开或已标记的格子不动 */
				continue;

			int num = GetMineCount(mine, i, j);
			show[i][j] = num + '0';
			opened++;

			if (num == 0)					/* 这一格周围也没雷，继续向外扩散 */
				opened += ExpandBoard(mine, show, i, j, row, col);
		}
	}

	return opened;
}

/* 【新增】选择难度：通过指针把行数、列数、雷数带回给 game() */
void SelectLevel(int* row, int* col, int* mine_count)
{
	int level = 0;

	printf("\n请选择难度：\n");
	printf("  1. 简单    9 × 9    10 颗雷\n");
	printf("  2. 中等   16 × 16   40 颗雷\n");
	printf("  3. 困难   16 × 30   99 颗雷\n");

	while (1)
	{
		printf("请输入(1/2/3):>");

		int ret = scanf("%d", &level);
		if (ret == EOF)		/* 输入流结束，用默认难度兜底 */
		{
			*row = ROW;
			*col = COL;
			*mine_count = EAZY_COUNT;
			return;
		}
		if (ret != 1)		/* 输入的不是数字，清掉残留字符避免死循环 */
		{
			ClearInput();
			printf("输入非法，请重新输入\n");
			continue;
		}
		ClearInput();

		switch (level)
		{
		case 1:
			*row = 9;  *col = 9;  *mine_count = 10;
			return;
		case 2:
			*row = 16; *col = 16; *mine_count = 40;
			return;
		case 3:
			*row = 16; *col = 30; *mine_count = 99;
			return;
		default:
			printf("输入非法，请重新输入\n");
			break;
		}
	}
}

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col, int mine_count)
{
	time_t start = time(NULL);	/* 【新增】计时起点：从开始排雷的那一刻算起 */
	int x = 0;
	int y = 0;
	int op = 0;
	int win = 0;
	int first = 1;			/* 【新增】1 表示一次都还没排过，用于保证第一次不被炸死 */

	while (win < row * col - mine_count)	/* 安全格子全部打开就算赢 */
	{
		/* 【新增】每轮先问这次要干什么：排雷还是标记 */
		printf("\n1.排雷   2.标记/取消标记\n");
		printf("请选择操作(1/2):>");

		int ret = scanf("%d", &op);
		if (ret == EOF)			/* 输入流结束（Ctrl+Z），直接退出，避免死循环 */
			return;
		if (ret != 1)			/* 输入的不是整数，清掉本行残留字符 */
		{
			ClearInput();
			printf("输入非法请重新输入\n");
			continue;
		}
		ClearInput();

		printf("请输入坐标(x y):>");
		ret = scanf("%d %d", &x, &y);	/* 每轮重新读坐标，否则 x、y 永远是 0 */
		if (ret == EOF)			/* 输入流结束，直接退出，避免死循环 */
			return;
		if (ret != 2)			/* 输入的不是两个整数，清掉本行残留字符 */
		{
			ClearInput();
			printf("输入非法请重新输入\n");
			continue;
		}
		ClearInput();

		if (x < 1 || x > row || y < 1 || y > col)	/* 坐标越界 */
		{
			printf("输入非法请重新输入\n");
			continue;
		}

		if (op == 1)			/* 【新增】op == 1：排雷 */
		{
			if (show[x][y] == '#')		/* 标记过的格子要先取消标记才能排 */
			{
				printf("该坐标已被标记，取消标记后才能排雷\n");
				continue;
			}
			if (show[x][y] != '*')		/* 已经打开过的格子 */
			{
				printf("该坐标已被排查过请重新输入坐标\n");
				continue;
			}

			if (mine[x][y] == '1')
			{
				if (first)		/* 【新增】第一次就踩雷：把雷挪走，保证不被炸死 */
				{
					MoveMine(mine, x, y, row, col);
				}
				else
				{
					printf("boom!\n");
					print_arr(mine, row, col);			/* 显示所有雷 */
					printf("本局用时：%d 秒\n", ElapsedSeconds(start));
					return;						/* 被炸死，结束本局 */
				}
			}

			{
				int num = GetMineCount(mine, x, y);
				show[x][y] = num + '0';
				win++;

				if (num == 0)						/* 【新增】周围没有雷就展开一片 */
					win += ExpandBoard(mine, show, x, y, row, col);

				ShowBoard(show, row, col, start);			/* 【修改】顺便显示已用时 */
			}

			first = 0;			/* 【新增】本局已经排过雷了，之后踩雷会真的炸 */
		}
		else if (op == 2)		/* 【新增】op == 2：标记 / 取消标记 */
		{
			if (show[x][y] == '*')		/* 没打开的格子 -> 标记成雷 */
			{
				show[x][y] = '#';
			}
			else if (show[x][y] == '#')	/* 已经标记过 -> 取消标记 */
			{
				show[x][y] = '*';
			}
			else				/* 已经打开的格子不允许标记 */
			{
				printf("该坐标已排查，不能标记\n");
				continue;
			}

			ShowBoard(show, row, col, start);
		}
		else
		{
			printf("操作非法请重新输入\n");
			continue;
		}
	}

	printf("恭喜你，排雷成功！\n");	/* 【新增】能跳出循环，说明安全格子已经全部打开 */
	printf("本局用时：%d 秒\n", ElapsedSeconds(start));
}

void game()
{
	char mine[ROWS][COLS];
	char show[ROWS][COLS];
	/* 【修改】行列数和雷数改成变量，具体值由难度选择决定 */
	int row = ROW;
	int col = COL;
	int mine_count = EAZY_COUNT;

	SelectLevel(&row, &col, &mine_count);		/* 【新增】进入游戏先选难度 */

	//初始化棋盘
	Initboard(mine, ROWS, COLS, '0');
	Initboard(show, ROWS, COLS, '*');
	print_arr(show, row, col);			/* 【修改】按当前难度的行列数打印 */
	SetMine(mine, row, col, mine_count);		/* 【修改】把当前难度的雷数传进去 */
	//print_arr(mine, row, col);			/* 调试用：显示所有雷，正式玩时保持注释 */
	FindMine(mine, show, row, col, mine_count);	/* 【修改】多传一个雷数，用于胜负判断 */
}
