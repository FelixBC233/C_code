#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	printf("123\n");
//	main();
//	return 0;
//}

//int factorial(int x)
//{
//	if (x < 0)
//	{
//		return -1;
//	}
//	else
//	{
//		if (x == 0)
//		{
//			return 1;
//		}
//		else
//		{
//			return x * factorial(x - 1);
//		}
//	}
//	
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int a = factorial(n);
//	printf("%d", a);
//	return 0;
//}
//
//void Print(int n)
//{
//	if (n > 9)
//		Print(n / 10);
//		printf("%d ", n % 10);
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	Print(n);
//	return 0;
//}

int fibo(int n)
{
	switch (n)
	{
	case 0:
		return 0;
	case 1:
		return 1;
	default:
		return fibo(n - 1) + fibo(n - 2);
	}
		
}
//0 1 2 3 5 8 13
int main()
{
	int n = 0;
	scanf("%d", &n);
	int a = fibo(n);
	printf("斐波那契数列第%d项为%d", n, a);
	return 0;
}