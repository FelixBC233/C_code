#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = 30;
//
//	int* parr[3] = { &a,&b,&c };
//
//	return 0;
//}

//int main()
//{
//	int arr1[] = { 1,2,3,4,5 };
//	int arr2[] = { 2,3,4,5,6 };
//	int arr3[] = { 3,4,5,6,7 };
//
//	int* parr[3] = { &arr1,&arr2,&arr3 };
//	for (int j = 0; j < 3; j++)
//	{
//		int i = 0;
//		for (i = 0; i < 5; i++)
//		{
//			printf("%d ", parr[j][i]);
//		}
//		printf("\n");
//	}
//	
//	return 0;
//}

//#include<stdlib.h>
//
//int main()
//{
//	int* p = (int*)malloc(10 * sizeof(int));
//	if (p == NULL)
//	{
//		printf("malloc失败");
//		return 1;
//	}
//
//	for (int i = 0; i < 10; i++)
//	{
//		*(p + i) = i + 1;
//		printf("%d ", *(p + i));
//	}
//
//	free(p);
//	p = NULL;
//
//	return 0;
//}

//#include<stdlib.h>
//
//int main()
//{
//	int* p = (int*)calloc(10, sizeof(int));
//	if (p == NULL)
//	{
//		printf("calloc失败");
//		return 1;
//	}
//
//	for (int i = 0; i < 10; i++)
//	{
//		*(p + i) = i + 1;
//		printf("%d ", *(p + i));
//	}
//
//	free(p);
//	p = NULL;
//
//	return 0;
//}

//#include<stdlib.h>
//
//int main()
//{
//	int* ptr = (int*)malloc(20);
//	if (ptr == NULL)
//	{
//		printf("malloc失败");
//		return 1;
//	}
//
//	for (int i = 0; i < 5; i++)
//	{
//		*(ptr + i) = i + 1;
//		printf("%d ", *(ptr + i));
//	}
//	printf("\n");
//
//	int* tmp = (int*)realloc(ptr, 40);
//
//	if (tmp != NULL)
//	{
//		ptr = tmp;
//	}
//	else
//	{
//		printf("realloc失败");
//		return 2;
//	}
//
//	for (int i = 5; i < 10; i++)
//	{
//		*(ptr + i) = i + 1;
//		printf("%d ", *(ptr + i));
//	}
//
//	free(ptr);
//	ptr  = NULL;
//
//	return 0;
//}

//#include<stdlib.h>
//#include<string.h>
//
//void GetMemory(char** p)
//{
//	*p = (char*)malloc(100);
//}
//
//void test()
//{
//	char* str = NULL;
//	GetMemory(&str);
//	strcpy(str, "HelloWorld");
//	printf(str);
//	free(str);
//	str = NULL;
//}
//
//int main()
//{
//	test();
//	return 0;
//}

//int Add(int a, int b)
//{
//	return a + b;
//}
//
//int main()
//{
//	//int (*pf)(int a, int b) = Add;
//	int (*pf)(int, int) = Add;
//	//int c = (*pf)(3, 5);
//	int c = pf(3, 5);
//	printf("%d\n", c);
//	return 0;
//}

//int Add(int x, int y)
//{
//	return x + y;
//}
//
//int Sub(int x, int y)
//{
//	return x - y;
//}
//
//int Mul(int x, int y)
//{
//	return x * y;
//}
//
//int Div(int x, int y)
//{
//	return x / y;
//}
//
//void menu() 
//{
//	printf("------------------------------------\n");
//	printf("-------   1.加法    2.减法   -------\n");
//	printf("-------   3.乘法    4.除法   -------\n");
//	printf("------------   0.退出   ------------\n");
//}
//
//
//int main()
//{
//	int input;
//	
//	int a, b, c;
//
//	//函数指针数组
//	int (*pfArr[])(int, int) = { NULL,Add,Sub,Mul,Div };
//
//
//	do
//	{
//		menu();
//		printf("请选择：\n");
//		scanf("%d", &input);
//		if (input > 0 && input < 5)
//		{
//			printf("请输入两个整数：\n");
//			scanf("%d%d", &a, &b);
//			c = pfArr[input](a, b);
//			printf("运算结果为：%d\n", c);
//		}
//		else if (input == 0)
//		{
//			printf("退出计算器\n");
//			break;
//		}
//		else
//		{
//			printf("输入错误，请重新输入\n");
//		}
//		
//	} while (input);
//	return 0;
//}

#include<stdlib.h>
#include<string.h>

int cmp_num(const void* p1, const void* p2)
{
	return *(int*)p1 - *(int*)p2;
}


void print_arr(int arr[], int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

void test1()
{
	int arr[] = { 2,1,3,5,7,6,4,8,9,0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), cmp_num);
	print_arr(arr, sz);
}

struct stu
{
	char name[20];
	int age;
};

int cmp_stu_by_age(const void* p1, const void* p2)
{
	return ((struct stu*)p1)->age - ((struct stu*)p2)->age;
}


void test2()
{
	struct stu arr[] = { {"zhangsan",20 },{"lisi",30},{"wangwu",18} };
	int sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), cmp_stu_by_age);
}

void cmp_stu_by_name(const void* p1, const void* p2)
{
	return strcmp(((struct stu*)p1)->name, ((struct stu*)p2)->name);
}

void test3()
{
	struct stu arr[] = { {"zhangsan",20 },{"lisi",30},{"wangwu",18} };
	int sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), cmp_stu_by_name);
}

int main()
{
	test1();
	test2();
	test3()
	return 0;
}