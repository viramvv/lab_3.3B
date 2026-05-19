#pragma once
#include "Pair.h"

class Money : public Pair {
public:
    Money();
    Money(long hryvnia, unsigned char kopecks);
    Money(const Money& other);
    virtual ~Money() {}

    bool Init(long h, long k);
    void Read();
    std::string toString() const;
    void Display() const;

    Money& operator=(const Money& other);
    Money& operator++();
    Money operator++(int);
    Money& operator--();
    Money operator--(int);

    friend Money operator-(const Money& a, const Money& b);
    friend Money operator*(const Money& a, double factor);
};

Money makeMoney(long h, long k);