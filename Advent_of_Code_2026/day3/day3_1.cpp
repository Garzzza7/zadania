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

void solve(void) {
    std::vector<str> vec;
    str s;
    std::getline(std::cin, s);
    while (not s.empty()) {
        vec.push_back(s);
        std::getline(std::cin, s);
    }
    std::size_t n = vec.size(), m = vec[0].size();
    std::size_t len = 1;
    u64 res = 0ULL;
    while (len <= n and len <= m) {
        for (size_t i = 0; i < n; i++) {
            for (size_t j = 0; j < m; j++) {
                if (i + len < n and j + len < m) {
                    res += vec[i][j] == '#' and vec[i + len][j] == '#' and
                           vec[i][j + len] == '#' and vec[i + len][j + len] == '#';
                }
            }
        }
        len++;
    }
    std::cout << res << "\n";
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
