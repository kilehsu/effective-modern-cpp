void someFunc(int, double) {} // type = void(int, double)

template <typename T>
void f1(T param) {} // param passed by value

template <typename T>
void f2(T& param) {} // param passed by ref

int main() {
    f1(someFunc); // T deduced to be void (*)(int, double) ptr to func
    f2(someFunc); // T deduced to be void (int, double) Param deduced to be void
                  // (&)(int, double) ref to func
}