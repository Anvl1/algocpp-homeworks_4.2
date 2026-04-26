#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    for (int i = 0; i < actual_size; ++i)
    {
        if (i < logical_size)
        {
            std::cout << arr[i] << " ";
        }
        else
        {
            std::cout << "_ ";
        }
    }
    std::cout << std::endl;
}

int* append_to_dynamic_array(int* arr, int& logical_size, int& actual_size, int new_element)
{
    if (logical_size < actual_size)
    {
        arr[logical_size] = new_element;
        logical_size++;
        return arr;
    }
    else
    {
        // Создаем новый массив в 2 раза больше
        int new_actual_size = actual_size * 2;
        int* new_arr = new int[new_actual_size];

        // Копируем элементы из старого массива
        for (int i = 0; i < logical_size; ++i)
        {
            new_arr[i] = arr[i];
        }

        // Добавляем новый элемент
        new_arr[logical_size] = new_element;
        logical_size++;

        // Освобождаем старый массив
        delete[] arr;

        // Обновляем фактический размер
        actual_size = new_actual_size;

        return new_arr;
    }
}

int main()
{
    int actual_size, logical_size;

    // Ввод фактического и логического размеров массива
    while (true)
    {
        std::cout << "Введите фактический размер массива: ";
        std::cin >> actual_size;

        std::cout << "Введите логический размер массива: ";
        std::cin >> logical_size;

        if (logical_size > actual_size)
        {
            std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
        }
        else
        {
            break;
        }
    }

    // Создаем динамический массив
    int* arr = new int[actual_size];

    // Ввод элементов массива
    for (int i = 0; i < logical_size; ++i)
    {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    // Вывод массива
    std::cout << "Динамический массив: ";
    print_dynamic_array(arr, logical_size, actual_size);

    // Ввод новых элементов
    while (true)
    {
        int new_element;
        std::cout << "Введите элемент для добавления (0 для завершения): ";
        std::cin >> new_element;

        if (new_element == 0)
        {
            break;
        }

        arr = append_to_dynamic_array(arr, logical_size, actual_size, new_element);

        // Вывод массива после добавления нового элемента
        std::cout << "Динамический массив: ";
        print_dynamic_array(arr, logical_size, actual_size);
    }

    // Завершение работы программы
    std::cout << "Спасибо! Ваш массив: ";
    print_dynamic_array(arr, logical_size, actual_size);

    // Освобождаем память
    delete[] arr;

    return 0;
}