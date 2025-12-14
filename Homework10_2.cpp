#include <iostream>


    double* create_arrey(int size_arr)
    {
        return new double[size_arr]();
    }


int main(int argc, char** argv)
{
    int size_arr = 0;
    std::cout << "Введите размер массива: ";
    std::cin >> size_arr;

    double* external_arrey = create_arrey(size_arr);

    std::cout << "Массив: ";
     for (int i = 0; i < size_arr; i++)
    {
        std::cout << external_arrey[i] << " ";
    }
    std::cout << std::endl;

    delete[] external_arrey;

return 0;
}