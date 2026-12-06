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
    u64 n , k;
    std::cin >> n >> k;
    std::vector<u64> all_fac;
    for(u64 i = 2 ; i * i <= n ; i++) {
        if(n % i == 0) {
            all_fac.push_back(i);
        }
    }

    all_fac.push_back(n);

    u64 res1 = n , res2 = n;
    for(const auto &v : all_fac) {
        if(n / v <= k) {
            res1 = std::min({res1 , v});
        }
        if(v <= k) {
            res2 = std::min({res2 , n / v});
        }
    }
    std::cout << std::min(res1 , res2) << "\n";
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
