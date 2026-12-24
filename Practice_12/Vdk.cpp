// Vdk.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <cmath>
#include <algorithm>


float CalculateR(float x, float y) {
	return x * std::tan(3.14159265358979 / 2);
}

float CalculateS(float x, float y) {
	if (x <= 0) {
		throw std::invalid_argument("x должен быть > 0");
	}
	return sqrt(pow(x, 2) + pow(y, 2)) / pow(2, log2(x));
}

float maxRS(float R, float S) {
	return std::max(R, S);
}

int main()
{
	setlocale(LC_CTYPE, "rus");
	float x;
	float y;
	std::cout << "Введите x: ";
	std::cin >> x;
	std::cout << "Введите y: ";
	std::cin >> y;
	float R = CalculateR(x, y); // Запись R осуществляется с помощью функции CalculateR
	float S = CalculateS(x, y); // Запись S осуществляется с помощью функции CalculateS
	float C = maxRS(R, S); // Запись C осуществляется с помощью функции maxRS
	std::cout << "R = " << R << std::endl;
	std::cout << "S = " << S << std::endl;
	std::cout << "C = " << C << std::endl;
	system("pause");
}

