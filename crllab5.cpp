#include "pch.h"
#include <iostream>
#include <Windows.h>

using namespace System;

int main(array<System::String ^> ^args)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
//    /* 11. Є n генераторiв змiнного струму. Вiдома потужнiсть (кВт), що виробляється кожним
//генератором, та їх маса m1,m2, ... ,mn (кг). Обчислити та видрукувати значення питомої потужностi,
//що припадає на одиницю маси генератора (кВт/кг).*/
   /* Console::Write(L"Введіть кількість генераторів:");
    int n = Int32::Parse(Console::ReadLine());
    Console::WriteLine();

    array<int>^ pot = gcnew array<int>(n);
    for (int i = 0; i < pot->Length; i++)
    {
        Console::Write(L"Введіть потужність(кВт):");
        pot[i] = Double::Parse(Console::ReadLine());
    }
    Console::WriteLine();

    array<int>^ mas = gcnew array<int>(n);
    for (int i = 0; i < mas->Length; i++)
    {
        Console::Write(L"Введіть масу(кг):");
        mas[i] = Double::Parse(Console::ReadLine());
    }
    Console::WriteLine();
    for (int i = 0; i < n; i++)
    {
        double pm = (double)pot[i] / mas[i];
        Console::WriteLine(L"Генератор #{0} має питому потужність {1:F2} кВт/кг", i + 1, pm);
    }*/

    ///*Отримати матрицю із заданої матриці А з N рядків та М стовпців, переставивши рядки за
    //    зменшенням сум елементів рядків у заданій матриці.*/

    Console::Write(L"Введіть кількість рядків:");
    int N = Int32::Parse(Console::ReadLine());
    Console::Write(L"Введіть кількість стовпців:");
    int M = Int32::Parse(Console::ReadLine());
    Console::WriteLine();
    Random^ rnd = gcnew Random();
    Console::Write(L"Матриця:");
    Console::WriteLine();
    array<int, 2>^ arr(gcnew array<int, 2>(N, M));
    for (int i = 0; i < N; i++)
    { 
        for (int j = 0; j < M; j++) {
            arr[i, j] = rnd->Next(-20, 21);
            Console::Write("{0, 6}", arr[i, j]);
        }
        Console::WriteLine();
    }
    Console::WriteLine();
    array<int>^ sum = gcnew array<int>(N);
    for (int i = 0; i < N; i++)
    {
        int s = 0;
        for (int j = 0; j < M; j++)
            s += arr[i, j];
        sum[i] = s;
    }
    for (int i = 0; i < N - 1; i++)
    {
        for (int k = i + 1; k < N; k++)
        {
            if (sum[i] < sum[k])
            {
                for (int j = 0; j < M; j++)
                {
                    int temp = arr[i, j];
                    arr[i, j] = arr[k, j];
                    arr[k, j] = temp;
                }
                int t = sum[i];
                sum[i] = sum[k];
                sum[k] = t;
            }
        }
    }
    Console::WriteLine(L"\nМатриця після впорядкування рядків за спаданням суми:");
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        { 
            Console::Write("{0,6}", arr[i, j]);
        }
        Console::WriteLine();
    }
//

    return 0;
}
