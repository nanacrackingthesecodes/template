#include <iostream>
using namespace std;

template <typename T, typename Y>
void Sum(T a, Y b)
{
    cout << a << " + " << b << " = " << a + b << endl;
}
template <typename T, typename Y>
void Sub(T a, Y b)
{
    cout << a << " - " << b << " = " << a - b << endl;
}
template <typename T, typename Y>
void Mul(T a, Y b)
{
    cout << a << " * " << b << " = " << a * b << endl;
}
template <typename T, typename Y>
void Div(T a, Y b)
{
    if (b != 0)
        cout << a << " / " << b << " = " << a / b << endl;
    else
        cout << "Ошибка: деление на ноль!" << endl;
}
int main()
{
    Sum(1, 2);
    Sum(1.5, 2.7);
    Sum('a', 'b'); // 97 + 98 (ASCII)
    Sum(10, 3.6);
    cout << endl;
    Sub(5, 3);
    Mul(4, 2.5);
    Div(10, 2);
    Div(5, 0);
}
