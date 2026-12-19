#include <iostream>
#include <windows.h>
#include <string>


enum class months
{
	January = 1,
	February,
	March,
	April,
	May,
	June,
	July,
	August,
	September,
	October,
	November,
	December
};

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int input = 0;

	while (true) {

		std::cout << "Введите номер месяца: " << std::endl;
		std::cin >> input;

		if (input == 0) {
			std::cout << "Программа завершена." << std::endl;
			break;
		}

		months month = static_cast <months> (input);

		switch (month)
		{
		case months::January: std::cout << "Январь" << std::endl;
			break;
		case months::February: std::cout << "Февраль" << std::endl;
			break;
		case months::March: std::cout << "Март" << std::endl;
			break;
		case months::April: std::cout << "Апрель" << std::endl;
			break;
		case months::May: std::cout << "Май" << std::endl;
			break;
		case months::June: std::cout << "Июнь" << std::endl;
			break;
		case months::July: std::cout << "Июль" << std::endl;
			break;
		case months::August: std::cout << "Август" << std::endl;
			break;
		case months::September: std::cout << "Сентябрь" << std::endl;
			break;
		case months::October: std::cout << "Октябрь" << std::endl;
			break;
		case months::November: std::cout << "Ноябрь" << std::endl;
			break;
		case months::December: std::cout << "Декабрь" << std::endl;
			break;
		default: std::cout << "Ошибка: неккоректный номер месяца!" << std::endl;
			break;
		}
	}
	return EXIT_SUCCESS;
}