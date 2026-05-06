// Домашнее задание №4 (задание №3).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <algorithm>

class Massive
{
private:
    int count = 0;
    int sum = 0;
public:
    Massive() = default;
    void operator()(int value)
    {
            if (value % 3 == 0)
            {
                sum += value;
                count++;
            }
    }
    int get_sum() const 
    {
        return sum;
    }

    int get_count() const 
    {
        return count;
    }
};

int main()
{
    std::vector<int> vec{ 4, 1, 3, 6 ,25, 54 };
    Massive counter= std::for_each(vec.begin(), vec.end(), Massive());
    std::cout << "array:";
    for (int i = 0; i < vec.size(); i++)
    {
        if (i == vec.size() - 1)
        {
            std::cout << vec[i];
        }
        else
        {
            std::cout << vec[i] << ",";
        } 
    }
    std::cout << std::endl;
    std::cout <<"get_sum() =" << counter.get_sum() << std::endl;
    std::cout <<" get_count()=" << counter.get_count();
    return 0;
}


