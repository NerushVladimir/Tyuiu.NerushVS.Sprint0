// Tyuiu.NerushVS.Sprint0.Task2.V0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../Tyuiu.NerushVS.Sprint0.Task2.V0.Lib/Tyuiu.NerushVS.Sprint0.Task2.V0.Lib.cpp"

int main()
{
    ISprint0Task2V0* service = new Service();
    std::cout << "Nerush\a\t"<<"Vladimir\t"<<"Semenovich\n";
    std::cout << std::endl;
    std::cout << "Task2.V0\n";
    std::cout << "Result 5+14=" << service->Add(5, 14);

    std::cout << std::endl;
    std::cout << std::endl;

    ISprint0Task2V1* serviceV1 = new ServiceV1();
    std::cout << "Task2.V1\n";
    std::cout << "Result 5,2+14+6= " << serviceV1->Summ(5.2, 14, 6);
    std::cout << std::endl;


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
