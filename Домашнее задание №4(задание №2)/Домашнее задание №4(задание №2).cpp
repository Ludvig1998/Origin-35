// Домашнее задание №4(задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
template<class T>
class Table
{
private:
	T** arr;
	int rows;
	int cols;
public:
	Table(int Lines, int Columns)
	{
		this->rows = Lines;
		this->cols = Columns;
		 arr = new T*[Lines];
		for (int i = 0; i < Lines; i++)
		{
			arr[i] = new T[Columns];
		}
	}
	T* operator[](int Index_rows)
	{ 
		return arr[Index_rows];
	}

	const T* operator[](int Index_rows) const
	{
		return arr[Index_rows];
	}
	 void Size() const
	{
		 std::cout << "Line" << "=" << rows << std::endl;
		 std::cout << "Column" << "=" << cols;
	}

	~Table()
	{
		for (int i = 0; i < rows; i++)
		{
			delete[] arr[i];
		}
		delete[] arr;
	}
	
};



int main()
{
	auto test = Table<int>(2, 3);
	test[0][0] = 4;
	std::cout << test[0][0]; 
	std::cout << std::endl;
	test.Size();
}


