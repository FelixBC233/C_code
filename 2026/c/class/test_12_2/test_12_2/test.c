#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stddef.h>

//struct S1
//{
//	char c1;
//	char c2;
//	int i;
//};
//
//int main()
//{
//	struct S1 s1 = { 0 };
//	printf("%zu\n", sizeof(struct S1));
//	printf("%zu\n", offsetof(struct S1, c1));//偏移量
//	printf("%zu\n", offsetof(struct S1, c2));
//	printf("%zu\n", offsetof(struct S1, i));
//	return 0;
//}

//#pragma pack(1)
//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};
//
//int main()
//{
//	struct S1 s1 = { 0 };
//	printf("%zu\n", sizeof(struct S1));
//
//	return 0;
//}

//union Un
//{
//	char c;
//	int i;
//};
//
//int main()
//{
//	union Un un;
//	printf("%zu\n", sizeof(un));
//	printf("%zu\n", sizeof(union Un));
//
//	return 0;
//}

//union Un
//{
//	char c;
//	int i;
//};
//
//int main()
//{
//	union Un un = {0};
//	un.i = 0x11223344;
//	un.c = 0x55;
//
//	printf("%p\n", &(un.i));
//	printf("%p\n", &(un.c));
//	printf("%p\n", &un);
//
//
//	return 0;
//}


//union Un1
//{
//	char c[5];
//	int i;
//};
//
//union Un2
//{
//	short c[7];
//	int i;
//};
//
//int main()
//{
//		printf("%zu\n", sizeof(union Un1));
//		printf("%zu\n", sizeof(union Un2));
//	return 0;
//}

//int check_sys()
//{
//	union Un
//	{
//		char c;
//		int i;
//	}un;
//	un.i = 1;
//	if (un.c == 1)
//		return 1;
//	else
//		return 0;
//}
//
//int main()
//{
//	if (check_sys() == 1)
//		printf("小端\n");
//	else
//		printf("大端\n");
//
//	return 0;
//}

enum Day
{
	Mon,//0
	Tues,
	Wed,
	Thur,
	Fri,
	Sat,
	Sun//6
};

enum Sex
{
	MALE,//0
	FEMALE,//1
	SECRET//2
};

enum Color
{
	RED = 1,
	YELLOW = 4,
	GREEN = 10
};

enum T
{
	A = 8,
	B,//9
	C//10
};

int main()
{
	printf("%d\n", MALE);
	printf("%d\n", FEMALE);
	printf("%d\n", SECRET);

	return 0; 
}