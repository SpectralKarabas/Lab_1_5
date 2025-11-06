#include "pch.h" 

using namespace System;  

// завдання 1
void Task1()
{
    Console::WriteLine(L"\n=== Завдання 1 ===");
    Console::WriteLine(L"Розрахунок активної (P) та повної (S) потужності двигунів.\n");

    int n = 10;  // к.дв.
  
    array<double>^ U = gcnew array<double>(n);     // Напруга, В
    array<double>^ I = gcnew array<double>(n);     // Струм, А
    array<double>^ cosf = gcnew array<double>(n);  // Коефіцієнт потужності cosφ
    array<double>^ P = gcnew array<double>(n);     // Активна потужність, кВт
    array<double>^ S = gcnew array<double>(n);     // Повна потужність, кВА

    // Введення даних для кожного двигуна та обчислення потужностей
    for (int i = 0; i < n; i++)
    {
        Console::Write(L"\nДвигун {0}:", i + 1);
        Console::Write(L"\nU (В) = ");
        U[i] = Convert::ToDouble(Console::ReadLine());  
        Console::Write(L"I (A) = ");
        I[i] = Convert::ToDouble(Console::ReadLine());  
        Console::Write(L"cosφ = ");
        cosf[i] = Convert::ToDouble(Console::ReadLine()); 

        // Обчислення повної потужності S (у кВА)
        S[i] = Math::Sqrt(3) * U[i] * I[i] / 1000.0;
        // Обчислення активної потужності P (у кВт)
        P[i] = S[i] * cosf[i];
    }

    
    Console::WriteLine(L"\nТаблиця результатів:");
    Console::WriteLine(L" № |    U(В)   |   I(А)   |  cosφ  |    S(кВА)   |   P(кВт)");
    Console::WriteLine(L"-----------------------------------------------------------");


    for (int i = 0; i < n; i++)
    {
        Console::WriteLine(L"{0,2} | {1,8:F1} | {2,8:F2} | {3,6:F2} | {4,10:F2} | {5,9:F2}",
            i + 1, U[i], I[i], cosf[i], S[i], P[i]);
    }
}

// Задвання 2
void Task2()
{
    Console::WriteLine(L"\n=== Завдання 2 ===");
    Console::WriteLine(L"Сортування елементів кожного стовпця матриці за зменшенням.\n");

    int N, M; // к. рядків та стовпців
    Console::Write(L"Введіть кількість рядків N = ");
    N = Convert::ToInt32(Console::ReadLine());
    Console::Write(L"Введіть кількість стовпців M = ");
    M = Convert::ToInt32(Console::ReadLine());

    // Створення генератора випадкових чисел
    Random^ rnd = gcnew Random();

  
    array<double, 2>^ A = gcnew array<double, 2>(N, M);

    // Автоматичне заповнення матриці випадковими числами
    Console::WriteLine(L"\nМатриця A (заповнена випадковими числами):");
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
          
            A[i, j] = rnd->NextDouble() * 100;
            Console::Write(L"{0,8:F2} ", A[i, j]); 
        }
        Console::WriteLine();
    }

    // Сортування кожного стовпця за зменшенням
    for (int j = 0; j < M; j++)
    {
        for (int i = 0; i < N - 1; i++)
        {
            for (int k = i + 1; k < N; k++)
            {
                if (A[i, j] < A[k, j])
                {
                    double temp = A[i, j];
                    A[i, j] = A[k, j];
                    A[k, j] = temp;
                }
            }
        }
    }


    Console::WriteLine(L"\nМатриця після сортування стовпців за зменшенням:");
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            Console::Write(L"{0,8:F2} ", A[i, j]);
        }
        Console::WriteLine();
    }
}


int main(array<System::String^>^ args)
{
    int choice; 

    do
    {
        // Меню вибору завдання
        Console::WriteLine(L"\n=== Лабораторна робота №5 ===");
        Console::WriteLine(L"1 - Завдання 'Потужність двигунів'");
        Console::WriteLine(L"2 - Завдання 'Сортування матриці'");
        Console::WriteLine(L"0 - Вихід");
        Console::Write(L"Ваш вибір: ");
        choice = Convert::ToInt32(Console::ReadLine());

 
        switch (choice)
        {
        case 1:
            Task1();  
            break;
        case 2:
            Task2();  
            break;
        case 0:
            Console::WriteLine(L"Вихід із програми...");
            break;
        default:
            Console::WriteLine(L"Невірний вибір! Спробуйте ще раз.");
            break;
        }
    } while (choice != 0);  

    return 0;  
}
