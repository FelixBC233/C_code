#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
#include<assert.h>

//char* my_strcat(char* dest, const char* src)
//{
//	assert(dest && src);
//	char* ret = dest;
//	while (*dest)
//	{
//		dest++;
//	}
//
//	while (*dest++ = *src++)
//	{
//		;
//	}
//	return ret;
//}
//
//int main()
//{
//	char arr1[20] = "hello ";
//	char arr2[] = "world";
//	my_strcat(arr1, arr2);
//	printf("%s\n", arr1);
//	return 0;
//}

//int my_strcmp(const char* str1, const char* str2)
//{
//	while (*str1 == *str2)
//	{
//		if (*str1 == '\0')
//			return 0;
//		str1++;
//		str2++;
//	}
//
//	if (*str1 < *str2)
//		return -1;
//	else
//		return 1;
//}
//
//int main()
//{
//	//int a = strcmp("abcd", "abq");
//	int a = my_strcmp("abcd", "abq");
//
//	if (a > 0)
//		printf(">\n");
//	else if (a < 0)
//		printf("<\n");
//	else
//		printf("=\n");
//
//	printf("%d\n", a);
//	return 0;
//}
//
//int main()
//{
//	int a = 123;
//	//char buf[] = "---------";
//	char buf[10] = {0};
//	sprintf(buf, "%d", a);
//	printf("%s\n", buf);
//}

//int main()
//{
//	char buf[20] = "-----------";
//	char src[] = "abcdef";
//
//	//复制字符串--代替strcpy
//	snprintf(buf, sizeof(buf), "%s", src);
//	printf("%s\n", buf);
//
//	//拼接字符串--代替strcat
//	size_t len = strlen(buf);
//	snprintf(buf + len, sizeof(buf) - len, "%s", src);
//	printf("%s\n", buf);
//
//	return 0;
//}

struct Stu
{
	char name[20];
	int age;
	float score;
};

int main()
{
	char arr[] = "zhangsan 18 88.5";
	struct Stu s = { 0 };
	sscanf(arr, "%s %d %f", s.name, &(s.age), &(s.score));
	printf("%s %d %.1f\n", s.name, s.age, s.score);

	return 0;

}