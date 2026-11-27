#include <iostream>

template <typename T>
void f(const T& param) {}

int main() {
    int x = 27;
    const int cx = x;
    const int& rx = x;

    f(x);  // T deduced to be int Param type is const int&
    f(cx); // T deduced to be int Param type is const int&
    f(rx); // T deduced to be int Param type is const int&

    return 0;
}