#pragma once
#include <string>
#include <iostream>

class Money {
private:
    long hryvnia;
    unsigned char kopiyka;

public:
    // --- Access methods ---
    long getHryvnia() const;
    unsigned char getKopiyka() const;
    void setHryvnia(long hr);
    void setKopiyka(unsigned char kop);

    // --- Utility methods ---
    void Init(long hr, unsigned char kop);
    void Read();          
    void Display() const;   
    std::string toString() const;

    // --- Operations ---
    Money subtract(const Money& other) const;
    Money multiply(double factor) const; 
    bool isEqual(const Money& other) const; 
    bool isLess(const Money& other) const;   
    bool isGreater(const Money& other) const; 

    // --- Static method ---
    static void info();

    // --- Friend functions ---
    friend Money subtractFriend(const Money& m1, const Money& m2);
    friend Money multiplyFriend(const Money& m, double factor);
    friend bool compareFriend(const Money& m1, const Money& m2);
};
