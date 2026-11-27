/*
Задача 1. Адреса переменных

Описание

В этом задании вы потренируетесь выводить адреса и размеры переменных. Ваша задача — создать переменные следующих типов:

    int;
    short;
    long;
    long long;
    float;
    double;
    long double;
    bool.

Для каждой переменной выведите на консоль её адрес и размер.


*/

#include <iostream>
#include <windows.h>

#define COUT std::cout
#define CIN std::cin
#define ENDL std::endl


int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

	short a1{0};
    int a2{0};
    
    long a3{0};
    long long a4{0};
    float a5{0.0f};
    double a6{0.0};
    long double a7{0.0};
    bool a8{false};

    COUT << "short:\t\t" << &a1 << "\t" << sizeof(a1) << ENDL;
    COUT << "int:\t\t" << &a2 << "\t" << sizeof(a2) << ENDL;
    COUT << "long:\t\t" << &a3 << "\t" << sizeof(a3) << ENDL;
    COUT << "long long:\t" << &a4 << "\t" << sizeof(a4) << ENDL;
    COUT << "float:\t\t" << &a5 << "\t" << sizeof(a5) << ENDL;
    COUT << "double:\t\t" << &a6 << "\t" << sizeof(a6) << ENDL;
    COUT << "long double:\t" << &a7 << "\t" << sizeof(a7) << ENDL;
    COUT << "bool:\t\t" << &a8 << "\t" << sizeof(a8) << ENDL;

	return 0;
}


