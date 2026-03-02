#include "Litera.h"

Literow::Literow() { value = ""; }
Literow::Literow(string s) { value = s; }
Literow::Literow(const Literow& other) { value = other.value; }

string Literow::getValue() const {
    return value;
}

void Literow::setValue(string v) {
    if (!v.empty()) {
        value = v;
    }
    else {
        value = "Empty";
    }
}

bool Literow::Init(string v) {
    if (!v.empty()) {
        setValue(v);
        return true;
    }
    return false;
}

void Literow::Read() {
    string temp;
    cout << "Enter string: ";
    getline(cin, temp);
    if (!Init(temp)) {
        cout << "Error: empty string! Setting default." << endl;
    }
}

void Literow::Display() const {
    cout << "Value: \"" << value << "\"" << endl;
}

string Literow::toString() const {
    return value;
}


void Literow::Concat(const Literow& other) {
    value += other.value;
}

double Literow::toDouble() const {
    try {
        return stod(value);
    }
    catch (...) {
        return 0.0;
    }
}

void Literow::fromDouble(double n) {
    stringstream ss;
    ss << n;
    value = ss.str();
}

int Literow::toInt() const {
    try { return stoi(value); }
    catch (...) { return 0; }
}

void Literow::fromInt(int n) {
    value = to_string(n);
}

void Literow::DisplayFormatted(int width) const {
    printf("Value: |%*s|\n", width, value.c_str());
}

bool Literow::IsEqual(const Literow& other) const{ 
    return value == other.value; 
}
bool Literow::IsNotEqual(const Literow& other) const{ 
    return value != other.value; 
}
bool Literow::IsGreater(const Literow& other) const{ 
    return value > other.value; 
}
bool Literow::IsLess(const Literow& other) const{ 
    return value < other.value; 
}
bool Literow::IsGreaterOrEqual(const Literow& other) const{ 
    return !IsLess(other);
}
bool Literow::IsLessOrEqual(const Literow& other) const{ 
    return !IsGreater(other);
}

Literow makeMyString(string s) {
    return Literow(s);
}