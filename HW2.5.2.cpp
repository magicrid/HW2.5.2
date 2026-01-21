#include <iostream>
#include <Windows.h>
#include <string>
#include "Counter.h"

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int initValue{ 0 };
    std::string choice;

    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    std::cin >> choice;

    if (choice == "да" || choice == "Да")
    {
        std::cout << "Введите начальное значение счётчика: ";
        std::cin >> initValue;
    }

    Counter counter(initValue);

    char command;
    std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
    std::cin >> command;

    while (command != 'x') {
        switch (command) {
        case '+':
            counter.increment();
            break;
        case '-':
            counter.decrement();
            break;
        case '=':
            std::cout << counter.getValue() << std::endl;
            break;
        default:
            std::cout << "Неизвестная команда. Используйте '+', '-', '=' или 'x'." << std::endl;
        }

        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
        std::cin >> command;
    }

    std::cout << "До свидания!" << std::endl;

    return EXIT_SUCCESS;
}