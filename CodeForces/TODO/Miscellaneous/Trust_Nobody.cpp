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
[[nodiscard]] inline T bin_ce(T x, T y) noexcept {
    return x / y + ((x ^ y) > 0 && x % y);
}

void solve(void) {
    st n;
    std::cin >> n;
    std::vector<int> vec(n);
    std::map<int,int> map;
    std::set<int> set;
    for(auto &&v : vec) {
        std::cin >> v;
        set.insert(v);
        // map[v] = v;
    }
    int limit = bin_ce( (int)n , 2 );
    for(const auto &v : vec) {
        map[v]++;
    }
    int res = 0;
    for(const auto &v : vec) {
        res += v > limit;
    }
    if(set.size() == 1 and *set.begin() == (int)n) {
        std::cout << -1 << "\n";
    } else {
        std::cout << res << "\n";
    }
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int _{1};
    std::cin >> _;
    while (_--) {
        solve();
    }

    return 0;
}
/*

*/
