#include <iostream>

int main() {
    int intVar = 0;
    short shortVar = 0;
    long longVar = 0;
    long long longLongVar = 0;
    float floatVar = 0.0f;
    double doubleVar = 0.0;
    long double longDoubleVar = 0.0;
    bool boolVar = false;
    
    std::cout << "short: " << &shortVar << " " << sizeof(shortVar) << std::endl;
    std::cout << "int: " << &intVar << " " << sizeof(intVar) << std::endl;
    std::cout << "long: " << &longVar << " " << sizeof(longVar) << std::endl;
    std::cout << "long long: " << &longLongVar << " " << sizeof(longLongVar) << std::endl;
    std::cout << "float: " << &floatVar << " " << sizeof(floatVar) << std::endl;
    std::cout << "double: " << &doubleVar << " " << sizeof(doubleVar) << std::endl;
    std::cout << "long double: " << &longDoubleVar << " " << sizeof(longDoubleVar) << std::endl;
    std::cout << "bool: " << &boolVar << " " << sizeof(boolVar) << std::endl;
    
    return 0;
}
