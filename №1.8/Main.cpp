
#include "Cursor.h"
#include <iostream>

int main()
{
    Cursor c1;
    Cursor::LongLong lx, ly;
    lx.Init(100, 50);
    ly.Init(200, 10);
    c1.Init(lx, ly, 0, 8);
    std::cout << "Object 1: "; c1.Display();

    // 2. Створення через Read
    Cursor c2;
    std::cout << "\nEnter the info about Object 2:\n";
    c2.Read();
    c2.Display();

    // 3. Масив об'єктів
    std::cout << "\n--- Work with massive object ---\n";
    Cursor group[2];
    for (int i = 0; i < 2; i++) {
        std::cout << "Element of massive #" << i << ":\n";
        group[i].Read();
    }

    std::cout << "\nList of corsuviv for massive:\n";
    for (int i = 0; i < 2; i++) {
        group[i].Display();
    }

    return 0;
}