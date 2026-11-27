#include <iostream>

template <typename T>
void f(T* param) {}

int main() {
    int x = 27;
    const int* px = &x;

    f(&x); // T deduced to be int Param type is int*
    f(px); // T deduced to be const int Param type is const int*

    return 0;
}