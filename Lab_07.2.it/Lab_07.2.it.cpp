// Lab_7_2_2.cpp
// < Мінашкіна Тетяна >
// Лабораторна робота № 7.2
// Опрацювання багатовимірних масивів рекурсивними способами.
// Варіант 16

#include <iostream>
#include <iomanip>
#include <time.h>
#include <windows.h>
#include <locale.h>

using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
void Change(int** a, const int k, const int n);

int main()
{
	setlocale(LC_ALL, "Ukrainian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand((unsigned)time(NULL));

	int Low = 7;
	int High = 65;
	int n;
	int k;
	cout << "k = "; cin >> k;
	cout << "n = "; cin >> n;
	int** a = new int* [n];
	for (int i = 0; i < n; i++)
		a[i] = new int[n];
	cout << "Початковий масив" << endl;
	Create(a, k, n, Low, High);
	Print(a, k, n);
	cout << "Змінений масив" << endl;
	Change(a, k, n);
	Print(a, k, n);

	for (int i = 0; i < n; i++)
		delete[] a[i];
	delete[] a;
	return 0;
}

void Create(int** a, const int k, const int n, const int Low, const int High)
{
	for (int i = 0; i < k; i++)
		for (int j = 0; j < n; j++)
			a[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** a, const int k, const int n)
{
	cout << endl;
	for (int i = 0; i < k; i++)
	{
		for (int j = 0; j < n; j++)
			cout << setw(4) << a[i][j];
		cout << endl;
	}
	cout << endl;
}

void Change(int** a, const int k, const int n)
{
	for (int j = 0; j < n; j++)
	{
		if (j % 2 != 0)
		{
			int min = 0;
			int max = 0;
			for (int i = 1; i < k; i++)
			{
				if (a[i][j] < a[min][j])
				{
					min = i;
				}
				if (a[i][j] > a[max][j])
				{
					max = i;
				}
			}
			int tmp = a[min][j];
			a[min][j] = a[max][j];
			a[max][j] = tmp;
			
		}
	}
}