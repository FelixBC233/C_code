#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
#include<Windows.h>

//int main()
//{
//	char a[] = "My name is Felix.";
//	char b[] = "#################";
//
//	size_t left = 0;
//	size_t right = strlen(a) - 1;
//
//	while (left <= right)
//	{
//		b[left] = a[left];
//		b[right] = a[right];
//		printf("%s\n", b);
//		Sleep(500);
//		system("cls");
//		left++;
//		right--;
//	}
//	
//
//	return 0;
//}


int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	int n = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);

	scanf("%d", &n);

	int left = 0;
	int right = sz - 1;
	int flag = 0;
	
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (arr[mid] < n)
		{
			left = mid + 1;
		}
		else if (arr[mid] > n)
		{
			right = mid - 1;
		}
		else
		{
			printf("找到了，下标是%d", mid);
			flag = 1;
			break;
		}
	}

	if (flag == 0)
	{
		printf("很遗憾找不到");
	}
		
	return 0;
}