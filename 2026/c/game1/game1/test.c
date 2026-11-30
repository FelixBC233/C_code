#define _CRT_SECURE_NO_WARNINGS 1
#include "game.h"

/* 清空输入缓冲区中当前行剩余的字符（包括换行符）。
   返回 1：已清到行尾；返回 0：输入流已结束(EOF)或读取出错。 */
static int clear_input(void)
{
	int ch;

	while ((ch = getchar()) != '\n' && ch != EOF)
		;

	return ch == '\n';
}

int main(void)
{
	srand((unsigned int)time(NULL));
	int input = 0;
	int ret = 0;

	do
	{
		menu();
		printf("请选择（1/0）:>");

		ret = scanf("%d", &input);	/* 记录返回值：1 成功，0 输入非法，EOF 输入流结束 */

		if (ret == EOF)		/* 输入流结束（如 Ctrl+Z），直接退出，避免死循环 */
			break;

		if (ret != 1)		/* 输入的不是整数，例如字母 */
		{
			printf("输入错误，请输入1/0\n");
			clear_input();	/* 关键：把非法字符从缓冲区读走，否则下次 scanf 还读它 */
			input = -1;	/* 置为非 0，让循环继续 */
			continue;
		}

		clear_input();		/* 清掉数字后面残留的字符，如 "1abc" 中的 abc */

		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("输入错误，请输入1/0\n");
			break;
		}
	} while (input != 0);

	return 0;
}
