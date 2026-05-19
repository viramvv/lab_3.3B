#include "Money.h"
#include <sstream>
#include <iomanip>
#include <cmath>

Money::Money() : Pair(0, 0) {}

Money::Money(long hryvnia, unsigned char kopecks) : Pair(hryvnia, kopecks) {
    if (!Init(hryvnia, kopecks)) {
        Pair::SetFirst(0);
        Pair::SetSecond(0);
    }
}

Money::Money(const Money& other) : Pair(other) {}

bool Money::Init(long h, long k) {
    if (h < 0 || k < 0 || k >= 100) return false; // Валідація копійок
    Pair::SetFirst(h);
    Pair::SetSecond(k);
    return true;
}

void Money::Read() {
    long h, k;
    do {
        std::cout << "Введіть гривні: "; std::cin >> h;
        std::cout << "Введіть копійки (0-99): "; std::cin >> k;
    } while (!Init(h, k));
}

std::string Money::toString() const {
    std::stringstream ss;
    // відокремлюємо копійки комою з дописуванням нуля для чисел < 10
    ss << GetFirst() << "," << std::setw(2) << std::setfill('0') << GetSecond();
    return ss.str();
}

void Money::Display() const {
    std::cout << toString() << std::endl;
}

Money& Money::operator=(const Money& other) {
    if (this != &other) {
        Pair::operator=(other);
    }
    return *this;
}

Money& Money::operator++() {
    long h = GetFirst();
    long k = GetSecond();
    k++;
    if (k >= 100) { k = 0; h++; }
    Init(h, k);
    return *this;
}

Money Money::operator++(int) {
    Money temp(*this);
    ++(*this);
    return temp;
}

Money& Money::operator--() {
    long h = GetFirst();
    long k = GetSecond();
    if (k == 0) {
        if (h > 0) { h--; k = 99; }
    } else {
        k--;
    }
    Init(h, k);
    return *this;
}

Money Money::operator--(int) {
    Money temp(*this);
    --(*this);
    return temp;
}

Money operator-(const Money& a, const Money& b) {
    long total_k1 = a.GetFirst() * 100 + a.GetSecond();
    long total_k2 = b.GetFirst() * 100 + b.GetSecond();
    long diff = total_k1 - total_k2;
    if (diff < 0) diff = 0; // Захист балансу
    return Money(diff / 100, diff % 100);
}

Money operator*(const Money& a, double factor) {
    long total_k = a.GetFirst() * 100 + a.GetSecond();
    long res = static_cast<long>(std::round(total_k * factor));
    if (res < 0) res = 0;
    return Money(res / 100, res % 100);
}

Money makeMoney(long h, long k) {
    Money m;
    if (!m.Init(h, k)) {
        std::cout << "Помилка створення Money: некоректні параметри грошей!" << std::endl;
        exit(1);
    }
    return m;
}