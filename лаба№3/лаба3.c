#include<stdio.h>
#include<Windows.h>
#include <stdio.h>
#include <math.h>
#include <Windows.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	float s, n, p;
	printf("Введите сумму кредита\n");
	scanf_s("%f", &s);

	printf("Введите срок кредита\n");
	scanf_s("%f", &n);

	printf("Введите процентную ставку\n");
	scanf_s("%f", &p);



	printf("Общая выплата: %.2f руб\n", s * (1 + p / 100 * n));
	printf("Переплата: %.2f руб.\n", s * (1 + p / 100 * n) - s);
}

void print1_10()
{
	int a = 1;
	do
	{
		printf("%d ", a);
		a += 1;
	} while (a <= 10);
}
void print10_1()
{
	int a = 10;
	do
	{
		printf("%d ", a);
		a -= 1;
	} while (a > 0);
}
void print_nech()
{
	int a = 1;
	int i = 1;
	do
	{
		printf("%d ", a);
		a += 2;
		i += 1;
			
	} while (i < 6);
}

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int n;
	do {
		printf("Выберите нужную вам операцию:\n");
		printf("1: Вывести числа от 1 до 10\n");
		printf("2: Вывести числа от 10 до 1\n");
		printf("3: Вывести 5 первых нечетных чисел начиная с 1\n");
		printf("\n");
		printf("0: Выйти из программы\n");
		scanf_s("%d ", &n);
		switch (n) {
		case 1:
			print1_10();
			break;
		case 2:
			print10_1();
			break;
		case 3:
			print_nech();
			break;
		}
	
	} while (n != 0);

}