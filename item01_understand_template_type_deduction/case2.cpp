template <typename T>
void f(T&& param) {}

int main() {
    int x = 27;
    const int cx = x;
    const int& rx = x;

    f(x);  // x is lvalue T deduced to be int& param also int&
    f(cx); // cx is lvalue T deduced to be const int& param also const int&
    f(rx); // rx is lvalue T deduced to be const int& param also const int&
    f(27); // 27 is rvalue T deduced to be int param is int&&
}