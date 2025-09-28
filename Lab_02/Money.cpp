#include "Money.h"
#include <sstream>
#include <iomanip>

// --- Access methods ---
long Money::getHryvnia() const { return hryvnia; }
unsigned char Money::getKopiyka() const { return kopiyka; }
void Money::setHryvnia(long hr) { hryvnia = hr; }
void Money::setKopiyka(unsigned char kop) { kopiyka = kop; }

// --- Utility methods ---
void Money::Init(long hr, unsigned char kop) {
    hryvnia = hr;
    kopiyka = kop;
}

void Money::Read() {
    std::cout << "Enter hryvnias: ";
    std::cin >> hryvnia;
    std::cout << "Enter kopiyky (0..99): ";
    int tmp;
    std::cin >> tmp;
    kopiyka = (unsigned char)tmp;
}

void Money::Display() const {
    std::cout << hryvnia << ","
        << std::setw(2) << std::setfill('0') << (int)kopiyka
        << " UAH" << std::endl;
}

std::string Money::toString() const {
    std::ostringstream oss;
    oss << hryvnia << "," << std::setw(2) << std::setfill('0') << (int)kopiyka;
    return oss.str();
}

// --- Operations ---
Money Money::subtract(const Money& other) const {
    long total1 = hryvnia * 100 + kopiyka;
    long total2 = other.hryvnia * 100 + other.kopiyka;
    long result = total1 - total2;
    Money tmp;
    tmp.Init(result / 100, result % 100);
    return tmp;
}



Money Money::multiply(double factor) const {
    long total = hryvnia * 100 + kopiyka;
    long result = (long)(total * factor);

    if (result < 0) result = -result;

    Money tmp;
    tmp.Init(result / 100, result % 100);
    return tmp;
}

bool Money::isEqual(const Money& other) const {
    return (hryvnia == other.hryvnia && kopiyka == other.kopiyka);
}

bool Money::isLess(const Money& other) const {
    long total1 = hryvnia * 100 + kopiyka;
    long total2 = other.hryvnia * 100 + other.kopiyka;
    return total1 < total2;
}

bool Money::isGreater(const Money& other) const {
    return !isLess(other) && !isEqual(other);
}

// --- Static method ---
void Money::info() {
    std::cout << "Class Money: works with amounts in hryvnias and kopiyky.\n";
}

// --- Friend functions ---
Money subtractFriend(const Money& m1, const Money& m2) {
    long total1 = m1.hryvnia * 100 + m1.kopiyka;
    long total2 = m2.hryvnia * 100 + m2.kopiyka;
    long diff = total1 - total2;

    long hr = diff / 100;
    long kop = diff % 100;
    if (kop < 0) {
        hr -= 1;
        kop += 100;
    }

    Money tmp;
    tmp.Init(hr, kop);
    return tmp;
}


Money multiplyFriend(const Money& m, double factor) {
    long total = m.hryvnia * 100 + m.kopiyka;
    long result = (long)(total * factor + 0.5);

    long hr = result / 100;
    long kop = result % 100;

    Money tmp;
    tmp.Init(hr, kop);
    return tmp;
}


bool compareFriend(const Money& m1, const Money& m2) {
    long total1 = m1.hryvnia * 100 + m1.kopiyka;
    long total2 = m2.hryvnia * 100 + m2.kopiyka;
    return total1 == total2;
}
