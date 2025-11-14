#include <iostream>

int main()

{
    std::string str;

    std::cout << "Введите текст: " << std::endl;
    std::getline(std::cin, str);
    std::cout << "Вы ввели: " << std::endl;
    std::cout << str << std::endl;

}
