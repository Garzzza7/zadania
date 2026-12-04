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
    while (std::getline(std::cin, s)) {
        if (not s.empty()) { vec.push_back(s); }
    }
    const std::size_t n = vec.size();
    const std::size_t m = vec[0].size();
    std::set<std::pair<int, int>> set;
    std::vector<std::pair<int, int>> points;

    for (std::size_t i = 0; i < n; i++) {
        for (std::size_t j = 0; j < m; j++) {
            if (vec[i][j] == '#') {
                points.emplace_back(i, j);
                set.emplace(i, j);
            }
        }
    }
    points.erase(std::unique(points.begin(), points.end()), points.end());
    u64 res = 0ULL;
    for (const auto &[x1, y1] : points) {
        for (const auto &[x2, y2] : points) {
            int dx = x2 - x1;
            int dy = y2 - y1;
            if (dx >= 0 and dy > 0) {
                std::pair<int, int> inter1 = {x2 + dy, y2 - dx};
                std::pair<int, int> inter2 = {x1 + dy, y1 - dx};
                if (set.count(inter1) and set.count(inter2)) { res++; }
            }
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
