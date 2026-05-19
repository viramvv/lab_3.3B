#include <iostream>
#include "Money.h"

#pragma pack(push, 1)
struct PackedMoney {
    long f;
    long s;
};
#pragma pack(pop)

int main() {
    using namespace std;

    cout << "=== ДЕМОНСТРАЦІЯ БАЗОВОГО КЛАСУ Pair ===" << endl;
    Pair p1(10, 20), p2(10, 5);
    cout << "p1: " << p1 << " | p2: " << p2 << endl;
    cout << "p1 > p2: " << (p1 > p2 ? "Так" : "Ні") << endl;

    cout << "\n=== ДЕМОНСТРАЦІЯ НАЩАДКА Money ===" << endl;
    Money m1(15, 75);
    Money m2;
    cout << "Створено m1 (15,75). Введіть суму для m2 (Гривні та Копійки через пробіл): ";
    cin >> m2; // Автоматично використовує оператор >> від Pair!

    cout << "m1: "; m1.Display();
    cout << "m2 (через cout <<): " << m2 << endl; // Виведеться як пара, бо оператор у базовому класі

    cout << "\n=== АРИФМЕТИКА ТА ПОРІВНЯННЯ СУМ ===" << endl;
    Money diff = m1 - m2;
    cout << "Різниця (m1 - m2): "; diff.Display();

    Money product = m1 * 1.5;
    cout << "Множення (m1 * 1.5): "; product.Display();
    cout << "m1 >= m2: " << (m1 >= m2 ? "Так" : "Ні") << endl;

    cout << "\n=== ІНКРЕМЕНТИ ===" << endl;
    cout << "Початкове m1: " << m1.toString() << endl;
    cout << "m1++: " << (m1++).toString() << " | Після інкременту: " << m1.toString() << endl;
    cout << "++m1: " << (++m1).toString() << endl;

    cout << "\n=== РОБОТА З МАСИВАМИ ===" << endl;
    const int size = 3;
    Money* wallet = new Money[size]{ Money(1, 50), Money(100, 0), Money(45, 99) };
    cout << "Гаманець: ";
    for(int i = 0; i < size; ++i) {
        cout << wallet[i].toString() << (i < size - 1 ? "; " : "");
    }
    cout << endl;
    delete[] wallet;

    cout << "\n=== ВИМІР РОЗМІРУ ПАМ'ЯТІ ===" << endl;
    cout << "sizeof(Money) без пакування: " << sizeof(Money) << " байт" << endl;
    cout << "sizeof(PackedMoney) з #pragma pack(1): " << sizeof(PackedMoney) << " байт" << endl;

    return 0;
}