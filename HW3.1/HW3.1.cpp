#include <iostream>


int main() 
{
    
    setlocale(LC_ALL, "RU");

    std::cout << std::boolalpha;
    std::cout << "Оператор: ||" << std::endl;
    std::cout << "true    true    " << (true || true) << std::endl;
    std::cout << "false   true    " << (false || true) << std::endl;
    std::cout << "true    false   " << (true || false) << std::endl;
    std::cout << "false   false   " << (false || false) << std::endl;

    std::cout << std::endl;

    std::cout << "Оператор: &&" << std::endl;
    std::cout << "true    true    " << (true && true) << std::endl;
    std::cout << "false   true    " << (false && true) << std::endl;
    std::cout << "true    false   " << (true && false) << std::endl;
    std::cout << "false   false   " << (false && false) << std::endl;

    return EXIT_SUCCESS;
}