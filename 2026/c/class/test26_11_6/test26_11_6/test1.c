#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//void print_arr(int arr[3][5], int h, int l)
//{
//	
//	for (int i = 0; i < h; i++)
//	{
//		for (int j = 0; j < l; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	printf("\n");
//}
//
//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5,6,7,8,9,3,4,2,7,5,9 };
//	print_arr(arr, 3, 5);
//
//	return 0;
//}

////链式调用
//int main()
//{
//	printf("%d", printf("%d", printf("%d", 43)));
//	return 0;
//}


//多文件

//#include "Add.h"
//
//int main()
//{
//	int a, b;
//	scanf("%d%d", &a, &b);
//	int c = Add(a, b);
//	printf("%d", c);
//}

//void test()
//{
//	static int n = 0;
//	n++;
//	printf("%d", n);
//}
//
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		test();
//	}
//	return 0;
//}

//extern--声明外部变量

extern int g_val;

int main()
{
	printf("%d\n", g_val);
	return 0;
}