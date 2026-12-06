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
    str s;
    u64 res = 0ULL;
    auto go = [](const str &s) -> std::size_t {
        auto n = s.size();
        for (std::size_t pos = 1; pos <= n + 1; pos++) {
            std::set<char> set;
            std::map<std::size_t, std::set<char>> map;
            bool git = true;
            for (std::size_t i = 0; i < n; i++) {
                map[i % pos].insert(s[i]);
            }
            for (auto &&[f, s] : map) {
                s.erase('?');
                if (s.size() > 1) {
                    git = false;
                    break;
                }
            }
            if (git) return pos;
        }
        return 0;
    };
    while (std::getline(std::cin, s)) {
        if (not s.empty()) {
            auto val = go(s);
            res += val;
        }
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
