#include "pch.h"

using namespace System;

int main(array<System::String ^> ^args)
{
    // Р-1 Заданий рядок. Додати на початку рядка слово “begin”, в кiнцi рядка - слово “end”.
    // Визначити довжину одержаного рядка.
    //Console::WriteLine(L"Введіть речення: ");
    //String^ answer = Console::ReadLine();
    //String^ line_1 = L"begin";
    //String^ line_2 = L"end";
    //String^ super_line = line_1 + " " + answer + " " + line_2;
    //Console::WriteLine((L"Довжина рядка '{0}': {1}."), super_line, super_line->Length);


    // P-2 Задано два рядки. Об'єднати ці два рядки.
    //Console::WriteLine(L"Введіть два рядки (через enter), щоб їх об'єднати: ");
    //String^ line_1 = Console::ReadLine();
    //String^ line_2 = Console::ReadLine();
    //String^ line_3 = line_1 + L" " + line_2;
    //Console::WriteLine((L"Результат: {0}."), line_3);


    // P-3 Задано два рядки, порівнювати їх.
   /* Console::WriteLine(L"Введіть два рядка (через enter), для їх порівняння: ");
    String^ line_1 = Console::ReadLine();
    String^ line_2 = Console::ReadLine();
    Console::Write(L"Оберіть тип порівння: 1- з урахуванням регістру, 2 - без урахування регістру: ");
    int answer = Int32::Parse(Console::ReadLine());

    if (answer == 1) {
        int result = String::Compare(line_1, line_2, false);
        if (result < 0) 
            Console::WriteLine(L"{0} менше ніж {1}.", line_1, line_2);
        else if (result > 0) 
            Console::WriteLine(L"{0} більше ніж {1}.", line_1, line_2);
        else 
            Console::WriteLine(L"{0} еквівалентно {1}.", line_1, line_2);
        
    }
    else if (answer == 2) {
        int result = String::Compare(line_1, line_2, true);
        if (result < 0)
            Console::WriteLine(L"{0} менше ніж {1}.", line_1, line_2);
        else if (result > 0)
            Console::WriteLine(L"{0} більше ніж {1}.", line_1, line_2);
        else
            Console::WriteLine(L"{0} еквівалентно {1}.", line_1, line_2);
    }*/
    // Р-4 Заданий рядок. Отримати новий рядок, що складається із символів вихідного рядка, які
    // розташовані у зворотному порядку.

    Console::WriteLine(L"Введіть рядок, щоб його розвернути: ");
    String^ line_1 = Console::ReadLine();
    String^ line_2 = L"";
    int i = line_1->Length-1;

    for (i; 0 <= i; --i) {
        line_2 += line_1[i];
    }
    Console::WriteLine(L"{0}", line_2);
    
   
    //P-5 Задано два рядки, слова в яких розділені пробілами. Визначити, який рядок довше.
    
    //Console::WriteLine("Введіть два рядки через enter: ");
    //String^ line_1 = Console::ReadLine();
    //String^ line_2 = Console::ReadLine();

    //if ((line_1->Length) > (line_2->Length)) {
    //    Console::WriteLine(L"Рядок '{0}' довший", line_1);
    //}
    //else if ((line_1->Length) < (line_2->Length)) {
    //    Console::WriteLine(L"Рядок '{0}' довший", line_2);
    //}
    //else {
    //    Console::WriteLine(L"Рядки '{0}' '{1}' еквівалентні.", line_1, line_2);
    //}
    return 0;
}
