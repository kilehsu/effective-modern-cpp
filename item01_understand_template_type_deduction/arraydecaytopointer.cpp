#include <cstddef>

template <typename T>
void f(T param) {}

template <typename T>
void foo(T& param) {}

template <typename T, std::size_t N>
constexpr std::size_t arraySize(T (&)[N]) noexcept {
    return N;
}

int main() {
    const char name[] = "J. P. Briggs";
    const char* ptrToName = name;

    f(name);   // T and Param deduced to be const char*
    foo(name); // T deduced to be const char[13] Param deduced to be const char
               // (&)[13]
    arraySize(name); // T deduced to be const char N deduced to be 13
}