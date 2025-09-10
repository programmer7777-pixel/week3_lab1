#include <iostream>
using namespace std;
int main() {
    int intNumber = 20;
    float floatNumber = 3.14;
    double doubleNumber = 45.1234;
    bool boolen = true;
    char charNumber = 'A';
    cout << "Value of integer is " << intNumber << "Size is " << sizeof(intNumber) << endl;
    cout << "Value of Float is " << floatNumber << "Size is " << sizeof(floatNumber) << endl;
    cout << "Value of Double is " << doubleNumber << "Size is " << sizeof(doubleNumber) << endl;
    cout << "Value of Char is " << charNumber << "Size is " << sizeof(charNumber) << endl;
    cout << "Value of Bool is " << boolen << "Size is " << sizeof(boolen) << endl;
    return 0;
}
