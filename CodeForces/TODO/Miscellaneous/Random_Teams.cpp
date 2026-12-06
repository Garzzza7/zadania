#pragma GCC optimize("Ofast")
#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <string>
#include <vector>

#define sz(vec)  (static_cast<int>((vec).size()))
#define all(vec) vec.begin(), vec.end()
#define loop     for (;;)
#define UR       _Pragma("unroll")

using db = double;
using st = std::size_t;
using str = std::string;
using u8 = unsigned char;
using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
using u128 = __uint128_t;

template <typename T = int>
T mult_bin_coeff(const T &n, const T &k) {
    T res{1};
    const T kk{std::min(k, n - k)};
    for (int i = 1; i <= kk; i++) {
        res *= n + 1 - i;
        res /= i;
    }
    return res;
}

template <typename T = int>
[[nodiscard]] inline T bin_ce(T x, T y) noexcept {
    return x / y + ((x ^ y) > 0 && x % y);
}

template <typename T = int>
[[nodiscard]] inline T bin_fl(T x, T y) noexcept {
    return x / y - ((x ^ y) < 0 && x % y);
}

void solve(void) {
    u64 n, m;
    std::cin >> n >> m;
    u64 mini = n / m, maxi = n - m + 1;
    // std::cout << mini << " " << maxi << "\n";
    u64 res1 = mult_bin_coeff(mini, 2ULL), res2 = mult_bin_coeff(maxi, 2ULL);
    std::cout << std::max(res1, 1ULL) * m << " " << res2 << "\n";
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int _{1};
    while (_--) {
        solve();
    }

    return 0;
}
/*

*/
