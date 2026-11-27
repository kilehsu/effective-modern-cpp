template <typename T>
void f(T param) {}

// When param type is not pointer or reference it is just a copy of whatever is
// passed does not need to respect original value's type as it just copies
// references are usually ignored in standard template type deduction

int main() {
    int x = 27;
    const int cx = x;
    const int& rx = x;
    const char* const ptr = "Fun with pointers";

    f(x);   // T and Param type is int
    f(cx);  // T and Param type is int
    f(rx);  // T and Param type is int
    f(ptr); // T and Param type deduced to be const char* since the ptr's
            // address value is copied and can be reassigned in the function,
            // but it still points to a const char
}