#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    constexpr int size = 10;
    int arr[size];

    cout << "Введите 10 целых чисел: ";
    for (int& i : arr) cin >> i;

    int max = arr[0], min = arr[0];
    int maxIndex = 0, minIndex = 0;

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            maxIndex = i;
        }
        else if (arr[i] < min)
        {
            min = arr[i];
            minIndex = i;
        }
    }

    cout << "Максимальный элемент: " << max << ", индекс: " << maxIndex << endl;
    cout << "Минимальный элемент: " << min << ", индекс: " << minIndex << endl;

    double sum = 0;
    for (const int i : arr) sum += i;
    const double average = sum / size;
    cout << "Среднее арифметическое: " << average << endl;

    int count = 0;
    for (const int i : arr)
    {
        if (i > average) count++;
    }
    cout << "Количество элементов, больших среднего: " << count << endl;

    return 0;
}
