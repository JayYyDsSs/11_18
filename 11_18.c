#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int a = 100;
//	double b = 3.14;
//	char c = 'k';
//	printf("三个值分别是：\n%d\n%lf\n%c\n", a, b, c);
//	printf("三个地址分别是：\n%p\n%p\n%p\n", &a, &b, &c);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	double pi = 3.14159;
//	double* p_pi = &pi;
//	printf("pi的地址是：%p\n", p_pi);
//	printf("pi的值是：%lf\n", *p_pi);
//	return 0;
//}
//#include<stdio.h>
//void reset_to_zero(int* p_number)
//{
//	*p_number = 0;
//}
//
//int main()
//{
//	int your_value = 0;
//	printf("pls enter your value:\n");
//	scanf("%d", &your_value);
//	printf("your value:%d\n",your_value);
//	reset_to_zero(&your_value);
//	printf("after reset_to_zero,your value:%d\n", your_value);
//	return 0;
//}
//#include<stdio.h>
//
//int calculate_sum(int *arr,int size)
//{
//	int sum = 0;
//	for (int i = 0; i < size; i++)
//	{
//		sum = sum + *(arr + i);
//	}
//	return sum;
//}
//int main()
//{
//	int mydata[4] = { 10,20,30,40 };
//	int sum = calculate_sum(mydata, 4);
//	printf("sum=%d\n",sum);
//	return 0;
//}

//#include<stdio.h>
//int my_strlen(char* str)
//{
//	int count = 0;
//	while (*str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()
//{
//	char my_name[] = "Kai";
//	int a = my_strlen(my_name);
//	printf("Length of '%s' is:%d\n", my_name, a);
//	char Hello[] = "hello";
//	int b = my_strlen(Hello);
//	printf("Length of '%s' is: %d\n", Hello, b);
//	return 0;
//}
//
//#include<stdio.h>
//#include<string.h>
//struct Book
//{
//	char title[100];
//	char author[50];
//	int pages;
//};
//void init_book(struct Book* p_book)
//{
//	strcpy(p_book->title,"Default Title");
//	strcpy(p_book->author,"Default Author");
//	p_book->pages = 1;
//}
//int main()
//{
//	struct Book my_book;
//	struct Book* p_b1 = &my_book;
//	init_book(&my_book);
//	printf("Title:%s\nAuthor:%s\nPages:%d", p_b1->title, p_b1->author, p_b1->pages);
//	return 0;
//}

//#include <stdio.h>
//#include <string.h> // 你可能会用到
//struct Subject
//{
//    char Name[50];
//    int Score;
//    int Is_finished;
//};
//void mark_as_finished(struct Subject* p_sub)
//{
//    p_sub->Is_finished = 1;
//}
//
//int main(void)
//{
//    struct Subject data_structure;
//    strcpy(data_structure.Name, "Data Structure");
//    data_structure.Score = 120;
//    data_structure.Is_finished = 0;
//    mark_as_finished(&data_structure);
//    printf("%d", data_structure.Is_finished);
//    return 0;
//}

//练习1
//#include <stdio.h>
//int main()
//{
//	for (int i = 1; i <= 100; i++)
//	{
//		if (i % 3 == 0 && i % 5 == 0)
//		{
//			printf("FizzBuzz\n");
//		}
//		else if (i % 3 == 0)
//		{
//			printf("Fizz\n");
//		}
//		else if (i % 5 == 0)
//		{
//			printf("Buzz\n");
//		}
//		else
//		{
//			printf("%d\n",i);
//		}
//	}
//	return 0;
//}

//练习2
//#include<stdio.h>
//void swap(int* a, int* b)
//{
//	int c = *a;
//	*a = *b;
//	*b = c;
//}
//void reverse_array(int* arr, int size)
//{
//	for (int i = 0; i < size/2; i++)
//	{
//		swap((arr+i), arr+(size-1-i));
//	}
//}
//void print_array(int* arr, int size)
//{
//	for (int i = 0; i < size; i++)
//	{
//		printf("%d", *(arr+i));
//	}
//	printf("\n");
//}

// 练习3
//int main()
//{
//	int data[5] = { 1, 2, 3, 4, 5 };
//	reverse_array(data, 5);
//	print_array(data, 5);
//	return 0;
//}
//#include<stdio.h>
//int my_strcmp(char* str1, char* str2)
//{
//    while (*str1 == *str2 && *str1 != '\0')
//    {
//        str1++;
//        str2++;
//    }
//    return *str1 - *str2;
//}
//int main()
//{
//    printf("%d\n", my_strcmp("App", "Apple"));
//	return 0;
//}

//练习4
#include<stdio.h>
struct Student
{
    char name[50];
    double gpa;
};
struct Student* find_best_student(struct Student arr[], int size)
{
    if (size == 0) return NULL;
    struct Student* best = &arr[0];
    for (int i = 1; i < size; i++)
    {
        if (arr[i].gpa> best->gpa)
        {
            best = &arr[i];
        }
    }
    return best;
}
int main()
{
    struct Student students[] = 
    {
        {"Kai", 4.0},
        {"Alice", 3.9},
        {"Bob", 3.5}
    };

    struct Student* best = find_best_student(students, 3);

    if (best != NULL)
    {
        printf("Best student: %s, GPA = %lf\n", best->name, best->gpa);
    }

    return 0;
}
