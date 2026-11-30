#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>

//int main()
//{
//	char arr[] = "hello world";
//	memset(arr + 6, 'x', 5);
//	printf("%s\n", arr);
//	return 0;
//}

//int main()
//{
//	int arr[10] = {0};
//	memset(arr, 1, 8);
//	printf("%d\n", arr);
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	memset(arr, 0, 40);  //num为字节数
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

  //int main()
  //{
	 // int arr1[10] = { 1,2,3,4,5 };

	 // int arr2[] = { 1,2,0x05332403,6,7 };
	 // int r = memcmp(arr1, arr2, 9);//比较的num为字节数
	 // printf("%d\n", r);

	 // return 0;
  //}

//struct Date
//{
//	int year;
//	int month;
//	int day;
//};
//
//struct Stu
//{
//	char name[20];
//	struct Date birthday;
//	char gender[8];
//	char id[12];
//};
//
//int main()
//{
//	struct Stu s1 = { "zhangsan",{2008, 8, 12}, "男","1234556" };
//	printf("%s\n", s1.name);
//	printf("生日：%d-%d-%d\n", s1.birthday.year, s1.birthday.month, s1.birthday.day);
//	printf("性别: %s\n", s1.gender);
//	printf("学号：%s\n", s1.id);
//	return 0;
//}

//struct Node
//{
//	int date;
//	struct Node* next;
//};
//
//int main()
//{
//	struct Node n;
//	sizeof(n);
//	return 0;
//}

//typedef struct Date
//{
//	int year;
//	int month;
//	int day;
//} Date;
//
//typedef struct Stu
//{
//	char name[20];
//	Date birthday;
//	char gender[8];
//	char id[12];
//} Stu;
//
//int main()
//{
//	struct Date d1;
//	Date d2;
//	
//	struct Stu s1;
//	Stu d2;
//
//	return 0;
//}

//struct Date
//{
//	int year;
//	int month;
//	int day;
//};
//
//typedef struct Stu
//{
//	char name[20];
//	struct Date birthday;
//	char id[12];
//} Stu;
//
//int main()
//{
//	//结构体数组
//	Stu stu[3] = { {"zhangsan", {1999,2,3},"20221111"},
//		           {"lisi",{2001,3,6},"20251214"},
//		           {"wangwu",{1880,11,30},"20050515"}
//	};
//
//	int i = 0;
//	int sz = sizeof(stu) / sizeof(stu[0]);
//
//	for ( i = 0; i < sz; i++)
//	{
//		printf("%s - [ %d/%d/%d ] - %s\n", stu[i].name, stu[i].birthday.year, stu[i].birthday.month, stu[i].birthday.day, stu[i].id);
//	}
//
//	return 0;
//}
