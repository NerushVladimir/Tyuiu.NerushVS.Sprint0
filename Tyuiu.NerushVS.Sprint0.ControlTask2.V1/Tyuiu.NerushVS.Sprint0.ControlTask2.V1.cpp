// Tyuiu.NerushVS.Sprint0.ControlTask2.V1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <clocale>
#include "../Tyuiu.NerushVS.Sprint0.ControlTask2.V1.Lib/Tyuiu.NerushVS.Sprint0.ControlTask2.V1.Lib.cpp"

int main()
{
    setlocale(LC_ALL, "Russian");
    ISprint0Task8V3* service = new ServiceTask2();

    float x, y, z;
    std::cout << "¬ведите x: "; std::cin >> x;
    std::cout << "¬ведите y: "; std::cin >> y;
    std::cout << "¬ведите z: "; std::cin >> z;

    std::cout << "–езультат: " << service->Proizved(x, y, z) << std::endl;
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
