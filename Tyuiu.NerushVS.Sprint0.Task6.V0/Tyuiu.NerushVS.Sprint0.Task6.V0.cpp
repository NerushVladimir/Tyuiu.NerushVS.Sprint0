// Tyuiu.NerushVS.Sprint0.Task6.V0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <clocale>
#include "../Tyuiu.NerushVS.Sprint0.Task6.V0.Lib/Tyuiu.NerushVS.Sprint0.Task6.V0.Lib.cpp"

int main()
{
    setlocale(LC_ALL, "Russian");

    std::cout << "Nerush\a\t" << "Vladimir\t" << "Semenovich\n";
    std::cout << std::endl;
    std::cout << "Task6.V0\n";
    std::cout << "Вычисление выражения: x*y/(5+x)+6\n\n";

    ISprint0Task6* service = new ServiceTask6();

    int a, b;

    std::cout << "Введите x: ";
    std::cin >> a;

    std::cout << "Введите y: ";
    std::cin >> b;

    // Вызов метода
    std::cout << "Результат: " << service->Zuul(a, b) << std::endl;

    std::cout << std::endl;

    delete service;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
