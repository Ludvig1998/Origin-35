// Домашнее задание №4(задание №1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
template<typename T>
T Squaring(T a)
{
	return a * a;
}

template<typename T>
void Squaring_array(std::vector<T> V)
{
	for (const auto& elem : V)
	{
		std::cout << elem * elem << " ";
		
	}
}


int main()
{
	std::cout << "Numbers" << std::endl;
	int b;
	std::cout << "Input data Type int:";
	std::cin >> b;
	std::cout << "Output data:"<<Squaring(b);
	std::cout << std::endl;
	double c;
	std::cout << "Input data Type double:";
	std::cin >> c;
	std::cout << "Output data:" << Squaring(c);
	std::cout << std::endl;
	std::cout << "Vectors" << std::endl;
	std::vector<int> vec;
	int size;
	std::cout << "Number of vector elements:";
	std::cin >> size;
	std::cout << "We introduce vector elements:";

	for (int i = 0; i < size; ++i) 
	{
		int a;
		std::cin >> a;
		vec.push_back(a);
	}
	std::cout << std::endl;
	std::cout << "The result of squaring the elements of a vector:";
	Squaring_array(vec);


}


