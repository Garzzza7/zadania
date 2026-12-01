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
#include <utility>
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
    std::unordered_map<int, int> map;
    str s;
    loop {
        std::getline(std::cin, s);
        if (s.empty()) break;
        map[std::stoi(s)]++;
    }
    std::vector<std::pair<int, int>> vec;
    u64 res = 1ULL;
    vec.reserve(map.size());
    for (const auto &[f, s] : map) {
        vec.emplace_back(s, f);
    }
    std::sort(all(vec), std::greater<>());
    for (st i = 0; std::cmp_less(i, std::min(static_cast<int>(vec.size()), 3)); i++) {
        res *= vec[i].second;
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
