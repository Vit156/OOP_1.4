#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Literow {
private:
    string value;

public:
    Literow();
    Literow(string s);
    Literow(const Literow& other);

    string getValue() const;
    void setValue(string v);

    bool Init(string v);
    void Read();
    void Display() const;
    string toString() const;

    void Concat(const Literow& other);
    double toDouble() const;
    void fromDouble(double n);
    void DisplayFormatted(int width) const; 
    int toInt() const; 
    void fromInt(int n); 

    bool IsEqual(const Literow& other) const;
    bool IsNotEqual(const Literow& other) const;
    bool IsGreater(const Literow& other) const;
    bool IsLess(const Literow& other) const;
    bool IsGreaterOrEqual(const Literow& other) const;
    bool IsLessOrEqual(const Literow& other) const;
};

Literow makeMyString(string s);