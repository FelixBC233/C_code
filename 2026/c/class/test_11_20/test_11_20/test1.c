#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	char* p = "Hello World";
//	printf("%s\n", p);
//	printf("%c\n", *p);
//	printf("%c\n", p[1]);
//	printf("%c\n", *(p + 1));
//	printf("%c\n", "Hello World"[1]);
//	return 0;
//}

void print_arr(int arr[], int sz)
{
	int i = 0;
	for ( i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

void bubble_sort(int arr[], int sz)
{
	int i = 0;
	int flag = 1;
	for ( i = 0; i < sz - 1; i++)
	{
		int j = 0;
		for ( j = 0; j < sz - 1 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				flag = 0;
			}
		}
		if (flag == 1)
		{
			break;
		}
	}
}

int main()
{
	//int arr[] = { 10,9,8,7,6,5,4,3,2,1 };
	int arr[] = { 3,6,4,8,1,0,9,2,7 };
	int sz = sizeof(arr) / sizeof(int);
	bubble_sort(arr, sz);
	print_arr(arr, sz);
	return 0;
}