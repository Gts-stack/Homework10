#include <iostream>

int main(int argc, char** argv)
{
    int size_arr = 0;
    std::cout << "Введите размер массива: ";
    std::cin >> size_arr; 

    int* arr = new int[size_arr];

    for (int i = 0; i < size_arr; i++)
    {
        std::cout << "arr[" << i << "]  = ";
        std::cin >> arr[i];
    }

    std::cout << "Введенный массив: ";
    for (int i = 0; i < size_arr; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr;

return 0;
}