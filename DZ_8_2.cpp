#include <iostream>
#include <windows.h>
static float x = 6, y = 9;

namespace calc_oper
{
	float calc()
	{
		return x + y;
	}
}

namespace calc_oper2
{
	float calc()
	{
		return x - y;
	}
}

namespace calc_oper3
{
	float calc()
	{
		return x / y;
	}
}

namespace calc_oper4
{
	float calc()
	{
		return x * y;
	}
}

	int main()
	{
		SetConsoleCP(1251);
		SetConsoleOutputCP(1251);
		std::cout << "x = " << x << ", y = " << y << std::endl;
		std::cout << "Сложение: " << calc_oper::calc() << ";" << std::endl;
		std::cout << "Вычитание: " << calc_oper2::calc() << ";" << std::endl;
		std::cout << "Деление: " << calc_oper3::calc() << ";" << std::endl;
		std::cout << "Умножение: " << calc_oper4::calc() << ";" << std::endl;
		return EXIT_SUCCESS;
	}
