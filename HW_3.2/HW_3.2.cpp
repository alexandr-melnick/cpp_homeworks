#include <iostream>
using namespace std;

void swap(double& a, double& b)
{
    const double temp = a;
    a = b;
    b = temp;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    double x = 5.5;
    double y = 10.3;

    cout << "До обмена: x = " << x << ", y = " << y << endl;
    swap(x, y);
    cout << "После обмена: x = " << x << ", y = " << y << endl;

    return 0;
}
