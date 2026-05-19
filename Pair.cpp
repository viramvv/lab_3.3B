#include "Pair.h"
#include <sstream>

Pair::Pair() : first(0), second(0) {}

Pair::Pair(long f, long s) {
    if (!Init(f, s)) {
        first = 0;
        second = 0;
    }
}

Pair::Pair(const Pair& other) : first(other.first), second(other.second) {}

bool Pair::Init(long f, long s) {
    // Базова пара чисел приймає будь-які значення, валідацію поглибить нащадок
    first = f;
    second = s;
    return true;
}

void Pair::Read() {
    std::cout << "Введіть перше число (first): "; std::cin >> first;
    std::cout << "Введіть друге число (second): "; std::cin >> second;
}

void Pair::Display() const {
    std::cout << toString() << std::endl;
}

std::string Pair::toString() const {
    std::stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

Pair& Pair::operator=(const Pair& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

// Реалізація порівнянь за правилом: p1 > p2, якщо (p1.first > p2.first) або (p1.first == p2.first і p1.second > p2.second)
bool operator==(const Pair& a, const Pair& b) {
    return (a.first == b.first && a.second == b.second);
}

bool operator!=(const Pair& a, const Pair& b) {
    return !(a == b);
}

bool operator<(const Pair& a, const Pair& b) {
    if (a.first != b.first) return a.first < b.first;
    return a.second < b.second;
}

bool operator>(const Pair& a, const Pair& b) {
    return b < a;
}

bool operator<=(const Pair& a, const Pair& b) {
    return !(a > b);
}

bool operator>=(const Pair& a, const Pair& b) {
    return !(a < b);
}

std::ostream& operator<<(std::ostream& out, const Pair& obj) {
    out << obj.toString();
    return out;
}

std::istream& operator>>(std::istream& in, Pair& obj) {
    in >> obj.first >> obj.second;
    return in;
}

Pair makePair(long f, long s) {
    Pair p;
    if (!p.Init(f, s)) {
        std::cout << "Помилка створення Pair: некоректні параметри!" << std::endl;
        exit(1);
    }
    return p;
}