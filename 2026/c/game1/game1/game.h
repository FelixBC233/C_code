#ifndef GAME_H
#define GAME_H

#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

/* 默认难度（简单）：9 行 9 列 10 颗雷 */
#define ROW 9
#define COL 9
#define EAZY_COUNT 10

/* 【新增】棋盘数组按最大尺寸（困难 16 行 30 列）申请，
   运行时只用左上角 row×col 的那一块，这样难度切换不用改数组声明 */
#define MAX_ROW 16
#define MAX_COL 30
#define ROWS (MAX_ROW + 2)
#define COLS (MAX_COL + 2)

void menu(void);
void Initboard(char arr[ROWS][COLS], int row, int col, char a);
void print_arr(char arr[ROWS][COLS], int row, int col);
void SelectLevel(int* row, int* col, int* mine_count);
void SetMine(char mine[ROWS][COLS], int row, int col, int count);
int GetMineCount(char mine[ROWS][COLS], int x, int y);
void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col, int mine_count);
void game(void);

#endif
