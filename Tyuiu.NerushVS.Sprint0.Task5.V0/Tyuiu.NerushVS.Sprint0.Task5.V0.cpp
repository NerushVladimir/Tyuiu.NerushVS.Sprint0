// Tyuiu.NerushVS.Sprint0.Task5.V0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../Tyuiu.NerushVS.Sprint0.Task5.V0.Lib/Tyuiu.NerushVS.Sprint0.Task5.V0.Lib.cpp"
int main()
{
    setlocale(LC_ALL, "Russian");

    std::cout << "Nerush\a\t" << "Vladimir\t" << "Semenovich\n";
    std::cout << std::endl;
    std::cout << "Task5.V0 (Вариант 4)\n";
    std::cout << "Стоимость поездки на дачу (туда и обратно)\n\n";

    ISprint0Task5* service = new ServiceTask5();

    float distance, consumption, price;
    std::cout << "Расстояние до дачи (км) -> ";
    std::cin >> distance;
    std::cout << "Расход бензина (л на 100 км) -> ";
    std::cin >> consumption;
    std::cout << "Цена литра бензина (руб.) -> ";
    std::cin >> price;

    // Результат через метод (int)
    int intResult = service->Zadacha(distance, consumption, price);

    // Точный результат (float)
    float exactResult = (2.0f * distance) * (consumption / 100.0f) * price;

    std::cout << "\nСтоимость поездки (округленно): " << intResult << " руб." << std::endl;
    std::cout << "Стоимость поездки (точно): " << exactResult << " руб." << std::endl;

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
