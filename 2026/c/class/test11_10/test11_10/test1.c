#define _CRT_SECURE_NO_WARNINGS 1

//
//#include<stdio.h>
//#include<string.h>
//
//int main()
//{
//	char arr[] = "abcdef";
//	int n = strlen(arr);
//	printf("%d", n);
//	return 0;
//}

//
//#include<stdio.h>
//
//size_t My_strlen(char* str)
//{
//	char* end = str;
//	while (*end != '\0')
//	{
//		end++;
//	}
//	return end - str;
//}
//
//int main()
//{
//	char arr[] = "abcdef";
//	size_t n = My_strlen(&arr);
//	printf("%d", n);
//	return 0;
//}

//#include<stdio.h>
//
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	int* p = &arr[0];
//	while (p != &arr[len])
//	{
//		printf("%d ", *p);
//		p++;
//	}
//	return 0;
//}
//
//#include<stdio.h>

//void Swap1(int x, int y) //形参与实参地址不同，x与y的值交换了，但ab没有
//{
//	int z = 0;
//	z = y;
//	y = x;
//	x = z;
//	printf("交换后: a = %d, b = %d\n", x, y);
//}
//
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("交换前：a = %d, b = %d\n", a, b);
//	//Swap1(a, b);//传值调用
//	
//	printf("交换后: a = %d, b = %d\n", a, b);
//	return 0;
//}

//void Swap2(int* x, int* y)
//{
//	int z = 0;
//	z = *y;
//	*y = *x;
//	*x = z;
//}
//
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("交换前：a = %d, b = %d\n", a, b);
//	//Swap1(a, b);//传值调用， 若只是通过函数实现计算来返回数值而无需改变主函数中的数值则使用传值调用
//	Swap2(&a, &b);//传址调用， 若需要通过函数改变主函数的值则使用传址调用
//	printf("交换后: a = %d, b = %d\n", a, b);
//	return 0;
//}


//二级指针
//#include<stdio.h>
//
//int main()
//{
//	int num = 10;
//	int* p = &num;
//	printf("%d\n", *p);
//	int** pp = &p;
//	**pp = 100;
//	printf("%d\n", num);
//	return 0;
//}

//#include<stdio.h>
//
//struct Stu
//{
//	char name[20];
//	unsigned short age;
//	char gender[5];
//	char id[20];
//}s5, s6; //全局变量
//
////全局变量
//struct Stu s3;
//struct Stu s4;
//
//int main()
//{
//	//局部变量
//	struct Stu s1;
//	struct Stu s2;
//	return 0;
//}

//#include<stdio.h>
//
//struct Stu
//{
//	char name[20];
//	unsigned short age;
//	char gender[5];
//	char id[20];
//}; 
//
//
//
//int main()
//{
//	struct Stu s1 = {"张三", 18, "男", "20261110"};  //初始化
//	struct Stu s2 = { .age = 19 ,.name = "李四",.id = "20261111", .gender = "女" };  //初始化
//	struct Stu s3 = { "王五", 18 };  //不完全初始化
//
//	struct Stu s4 = { 0 };
//	s4 = s1;
//
//	//printf("%s\n", s1.name);
//	//printf("%hu\n", s1.age);
//	//printf("%s\n", s1.gender);
//	//printf("%s\n", s1.id);
//
//	//指针
//	//struct Stu* p = &s1;
//	//printf("%s\n", (*p).name);
//	//printf("%s\n", p->name);
//
//	//数组调用
//	struct Stu arr[4] = { s1,s2,s3,s4 };
//	printf("%s\n", arr[0].name);
//	return 0;
//}

//#include<stdio.h>
//
//struct Stu
//{
//	char name[20];
//	unsigned short age;
//	char gender[5];
//	char id[20];
//};
//
////传值传参
//void Print(struct Stu s)
//{
//	printf("姓名:%s\n年龄:%hu\n性别:%s\n学号:%s\n", s.name, s.age, s.gender, s.id);
//}
//
//int main()
//{
//	struct Stu s1 = { "张三", 18, "男", "20261110" };  //初始化
//	Print(s1);
//	return 0;
//}

//#include<stdio.h>
//
//struct Stu
//{
//	char name[20];
//	unsigned short age;
//	char gender[5];
//	char id[20];
//};
//
////传址传参，优先传址
//void Print(struct Stu* s)
//{
//	printf("姓名:%s\n年龄:%hu\n性别:%s\n学号:%s\n", s->name, s->age, s->gender, s->id);
//}
//
//int main()
//{
//	struct Stu s1 = { "张三", 18, "男", "20261110" };  //初始化
//	Print(&s1);
//	return 0;
//}