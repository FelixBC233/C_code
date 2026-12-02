#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	int a = 10000;
//	FILE* pf = fopen("data2.txt", "wb");
//	fwrite(&a, 4, 1, pf);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//int main()
//{
//	//FILE* pf = fopen("./../data1.txt", "r");
//	FILE* pf = fopen("data1.txt", "w");
//	
//	if (pf == NULL)
//	{
//		perror("打开文件失败\n");
//		return 1;
//	}
//	else
//	{
//		printf("打开文件成功\n");
//	}
//	
//
//	return 0;
//}

//int main()
//{
//	//FILE* pf = fopen("./../data1.txt", "r");
//	FILE* pf = fopen("data1.txt", "w");
//
//	if (pf == NULL)
//	{
//		perror("打开文件失败\n");
//		return 1;
//	}
//	fputc('a', pf);
//	fputc('b', pf);
//	fputc('c', pf);
//	fputc('d', pf);
//	fputc('e', pf);
//
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//int main()
//{
//	fputc('a', stdout);
//	fputc('b', stdout);
//	fputc('c', stdout);
//	fputc('d', stdout);
//	fputc('e', stdout);
//	return 0;
//}

//int main()
//{
//	//FILE* pf = fopen("./../data1.txt", "r");
//	FILE* pf = fopen("data1.txt", "w");
//
//	if (pf == NULL)
//	{
//		perror("打开文件失败\n");
//		return 1;
//	}
//
//	for (int i = 'a'; i <= 'z'; i++)
//	{
//		fputc(i, pf);
//		
//	}
//	
//
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//int main()
//{
//	FILE* pf = fopen("data1.txt", "r");
//
//	if (pf == NULL)
//	{
//		perror("打开文件失败\n");
//		return 1;
//	}
//
//	for (int i = 0; i < 10; i++)
//	{
//		int ch = fgetc(pf);
//		if (ch == EOF)
//		{
//			if (feof(pf))
//				printf("遇到文件末尾了\n");
//			else if (ferror(pf))
//				printf("读取发生了错误\n");
//		}
//		else
//		{
//			fputc(ch, stdout);
//		}
//	}
//
//
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}


//int main()
//{
//	FILE* pf = fopen("data1.txt", "w");
//
//	if (pf == NULL)
//	{
//		perror("打开文件失败\n");
//		return 1;
//	}
//
//	fputs("hello world", pf); 
//
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//struct Stu
//{
//	char name[20];
//	int age;
//	float score;
//};
//
//int main()
//{
//	struct Stu s = { "zhangsan", 20, 95.5f };
//	FILE* fp = fopen("test.txt", "w");
//
//	if (fp == NULL)
//	{
//		perror("fopen\n");
//		return 1;
//	}
//
//	fprintf(fp, "%s %d %.2f\n", s.name, s.age, s.score);
//
//	fclose(fp);
//	fp = NULL;
//
//	return 0;
//}
//
//struct Stu
//{
//	char name[20];
//	int age;
//	float score;
//};
//
//int main()
//{
//	struct Stu s = { 0 };
//	FILE* fp = fopen("test.txt", "r");
//
//	if (fp == NULL)
//	{
//		perror("fopen\n");
//		return 1;
//	}
//
//	fscanf(fp, "%s %d %f", s.name, &(s.age), &(s.score));
//	printf("%s %d %.2f\n", s.name, s.age, s.score);
//
//	fclose(fp);
//	fp = NULL;
//
//	return 0;
//}

//int main()
//{
//	int arr[] = { 1,2,3,4,5 };
//	FILE* pf = fopen("data.bin", "wb");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	size_t r = fwrite(arr, sizeof(int), 5, pf);
//	printf("%zu\n", r);
//
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

int main()
{
	int arr[10] = { 0 };
	FILE* pf = fopen("data.bin", "rb");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	size_t r = fread(arr, sizeof(int), 5, pf);
	printf("%zu\n", r);

	fclose(pf);
	pf = NULL;

	return 0;
}