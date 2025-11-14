#include <iostream>
#include <iomanip>
#include <locale.h>
#include <windows.h>
#include <climits> 

using namespace std;

void Input(int** a, const int rowCount, const int colCount);
void Print(int** a, const int rowCount, const int colCount);

int SumRowsWithoutNegatives(int** a, const int rowCount, const int colCount);

void FindMinDiagonalSum(int** a, const int rowCount, const int colCount);

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Введіть розмір квадратної матриці n: "; cin >> n;
    int rowCount = n;
    int colCount = n;

    int** a = new int* [rowCount];
    for (int i = 0; i < rowCount; i++)
        a[i] = new int[colCount];

    Input(a, rowCount, colCount);
    cout << "Створена матриця:" << endl;
    Print(a, rowCount, colCount);

    int totalSum = SumRowsWithoutNegatives(a, rowCount, colCount);
    cout << "1. Сума елементiв у рядках без вiд'ємних елементiв: " << totalSum << endl;
    cout << endl;

    cout << "2. Пошук мiнiмуму серед сум дiагоналей..." << endl;
    FindMinDiagonalSum(a, rowCount, colCount);
    cout << endl;

    for (int i = 0; i < rowCount; i++)
    {
        delete[] a[i];
    }
    delete[] a;

    return 0;
}

void Input(int** a, const int rowCount, const int colCount)
{
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
        cout << endl;
    }
}

void Print(int** a, const int rowCount, const int colCount)
{
    cout << endl;
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

int SumRowsWithoutNegatives(int** a, const int rowCount, const int colCount)
{
    int totalSum = 0;
    for (int i = 0; i < rowCount; i++)
    {
        bool hasNegative = false;
        int rowSum = 0;

        for (int j = 0; j < colCount; j++)
        {
            if (a[i][j] < 0)
            {
                hasNegative = true;
                break; 
            }
            rowSum += a[i][j]; 
        }

        if (!hasNegative)
        {
            totalSum += rowSum;
        }
    }
    return totalSum;
}

void FindMinDiagonalSum(int** a, const int rowCount, const int colCount)
{
    int n = rowCount;

    int minSum = INT_MAX;

    for (int k = -(n - 1); k < n; k++)
    {
        int currentSum = 0;

        for (int i = 0; i < n; i++)
        {
            int j = i + k; 

            if (j >= 0 && j < n)
            {
                currentSum += a[i][j];
            }
        }

        if (currentSum < minSum)
        {
            minSum = currentSum;
        }
    }

    cout << "Мiнiмум серед сум елементiв дiагоналей: " << minSum << endl;
}