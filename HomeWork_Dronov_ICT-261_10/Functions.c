#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
#include "Header.h"
int input_i(void)
{
	int x;
	int result;
	while ((result = scanf("%d", &x)) != 1)
	{
		if (result == EOF)
		{
			return 0;
		}
		while (getchar() != '\n');
	}
	return x;
}
int input_c(void)
{
	char c;
	int result;
	while ((result = scanf("%c", &c)) != 1)
	{
		if (result == EOF)
		{
			return 0;
		}
		while (getchar() != '\n');
	}
	return c;
}
void risovanie(char c,int x,int y,int z)
{
	int s;
	s = 0;
	int a = x - y;
	int b = a + z;
	int d = a + z;
	int f = z - y;
	int p = x - a;
	for (int i = 0; i < a; i++)//верхняя половина квадрата 1
	{
		for (int j = 0; j < x; j++)
		{
			printf("%c ", c);
		}
		putchar('\n');
	}
	for (int i = 0; i < p; i++)//левый нижний угол квадрата 1 и правый верхний угол квадрата 3
	{
		s = 0;
		for (int j = 0; j < d; j++)
		{
			s++;
			if (s > a && s <= x)printf("  ");
			else printf("%c ", c);
		}
		putchar('\n');
	}

	for (int i = 0; i < f; i++)//левый нижний угол квадрата 3
	{
		s = 0;
		for (int j = 0; j < d; j++)
		{
			s++;
			if (s <= a)printf("  ");
			else printf("%c ", c);
		}
		putchar('\n');
	}
}
int ploshad(int x,int y,int z)
{
	int a = x - y;
	int f = z - y;
	int p = x - a;
	int S = x*a+p*a+f*z+y*f;
	return S;
}
int sravnenie(int x, int y, int z, int X,int Y, int Z)
{
	int a = x - y;
	int f = z - y;
	int p = x - a;
	int A = X - Y;
	int F = Z - Y;
	int P = X - A;
	int S_1 = x * a + p * a + f * z + y * f;
	int S_2 = X * A + P * A + F * Z + Y * F;
	return abs(S_1 - S_2);
}