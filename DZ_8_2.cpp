#include <iostream>
#include <windows.h>

namespace calc_oper
{
	float calc(float a, float b)
	{
		return a + b;
	}
}

namespace calc_oper2
{
	float calc(float a, float b)
	{
		return a - b;
	}
}

namespace calc_oper3
{
	float calc(float a, float b)
	{
		return a / b;
	}
}

namespace calc_oper4
{
	float calc(float a, float b)
	{
		return a * b;
	}
}

	int main()
	{
		SetConsoleCP(1251);
		SetConsoleOutputCP(1251);
		float x = 6, y = 9;
		std::cout << "x = " << x << ", y = " << y << std::endl;
		std::cout << "Сложение: " << calc_oper::calc(x,y) << ";" << std::endl;
		std::cout << "Вычитание: " << calc_oper2::calc(x,y) << ";" << std::endl;
		std::cout << "Деление: " << calc_oper3::calc(x,y) << ";" << std::endl;
		std::cout << "Умножение: " << calc_oper4::calc(x,y) << ";" << std::endl;
		return EXIT_SUCCESS;
	}
