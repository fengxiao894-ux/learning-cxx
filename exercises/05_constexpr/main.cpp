#include "../exercise.h"

constexpr unsigned long long fibonacci(int i) {
    if (i == 0) {
        return 0;
    }

    unsigned long long a = 0;
    unsigned long long b = 1;
    // 每轮用前两项计算下一项；tmp 保存 b 的旧值。
    for (int n = 2; n <= i; ++n) {
        auto tmp = b;
        b = a + b;
        a = tmp;
    }
    return b;
}

int main(int argc, char **argv) {
    constexpr auto FIB20 = fibonacci(20);
    ASSERT(FIB20 == 6765, "fibonacci(20) should be 6765");
    std::cout << "fibonacci(20) = " << FIB20 << std::endl;

    // 循环避免重复计算，让第 90 项也能在编译期求值。
    constexpr auto ANS_N = 90;
    constexpr auto ANS = fibonacci(ANS_N);
    std::cout << "fibonacci(" << ANS_N << ") = " << ANS << std::endl;

    return 0;
}
