#include <iostream>
#include <locale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    constexpr int price = 50;
    int money;
    cout << "Введите сумму: ";
    cin >> money;

    if (money < price)
    {
        cout << "Недостаточно средств. Не хватает " << price - money << " руб." << "\n";
    }
    else if (money == price)
    {
        cout << "Спасибо! Ваш кофе готов." << "\n";
    }
    else if (money > price)
    {
        const int change = money - price;
        if (change % 10 == 0)
        {
            const int coins = change / 10;
            cout << "Ваш кофе готов. Ваша сдача: " << change << " руб. (монетами по 10р: " << coins << " шт.)" << "\n";
        }
        else
        {
            cout << "Ошибка: автомат не выдаёт сдачу мелочью меньше 10 рублей. Операция отменена." << "\n";
        }
    }

    return 0;
}
