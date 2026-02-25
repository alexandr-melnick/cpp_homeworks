#include <iostream>
#include <cmath>
using namespace std;

struct Point
{
    double x;
    double y;

    double distanceTo(const Point& other) const
    {
        return sqrt((x - other.x) * (x - other.x) + (y - other.y) * (y - other.y));
    }
};

int main()
{
    setlocale(LC_ALL, "Russian");

    constexpr Point p1{0.0, 0.0};
    constexpr Point p2{3.0, 4.0};

    cout << "Точка 1: (" << p1.x << ", " << p1.y << ")" << endl;
    cout << "Точка 2: (" << p2.x << ", " << p2.y << ")" << endl;
    cout << "Расстояние между точками: " << p1.distanceTo(p2) << endl;

    return 0;
}
