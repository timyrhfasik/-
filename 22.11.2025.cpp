// 22.11.2025.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "String.h"

int main()
{
    String str(" Hello world ");
    String test(" -*($&*# ");
    std::cout << test;
    /*String str2("Goodbye");
    std::cout << str.c_str() << std::endl;;
    std::cout << str2.c_str() << '\n';
    str2.setStr("Hello from str2");
    std::cout << str.c_str() << '\n';
    std::cout << str2.c_str() << '\n';
    str2.startW();
    str2.endsW();
    str.startW();
    str.endsW();
    str.findletter('h');*/



    String str3 = str;
    std::cout << str3.c_str() << '\n';
}

