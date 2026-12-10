#include <iostream>

template <typename T = unsigned long long>
T ackermann(T m, T n) {
    if (m < 0 or n < 0) return 0;
    if (m == 0)
        return n + 1;
    else if (m > 0 and n == 0)
        return ackermann(m - 1, 1);
    return ackermann(m - 1, ackermann(m, n - 1));
}

int main(void) {
    std::cout << ackermann(3, 3) << "\n";
    return 0;
}
