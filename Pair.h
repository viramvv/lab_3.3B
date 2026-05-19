#pragma once
#include <iostream>
#include <string>

class Pair {
private:
    long first;
    long second;
public:
    Pair();
    Pair(long f, long s);
    Pair(const Pair& other);
    virtual ~Pair() {}

    bool Init(long f, long s);
    void Read();
    void Display() const;
    std::string toString() const;

    long GetFirst() const { return first; }
    long GetSecond() const { return second; }
    void SetFirst(long f) { first = f; }
    void SetSecond(long s) { second = s; }

    Pair& operator=(const Pair& other);

    friend bool operator==(const Pair& a, const Pair& b);
    friend bool operator!=(const Pair& a, const Pair& b);
    friend bool operator<(const Pair& a, const Pair& b);
    friend bool element_greater(const Pair& a, const Pair& b); // Допоміжний предикат
    friend bool operator>(const Pair& a, const Pair& b);
    friend bool operator<=(const Pair& a, const Pair& b);
    friend bool operator>=(const Pair& a, const Pair& b);

    friend std::ostream& operator<<(std::ostream& out, const Pair& obj);
    friend std::istream& operator>>(std::istream& in, Pair& obj);
};

Pair makePair(long f, long s);