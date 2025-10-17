#include <iostream>
#include "Greeter.h"

int main()
{
	Greeter::Greeter greeter;
	std::string temp;
	std::cout << "Введите имя: ";
	std::cin >> temp;
	std::cout << greeter.greet(temp);
	return EXIT_SUCCESS;
}