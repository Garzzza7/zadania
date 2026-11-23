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

constexpr u64 mod = 1073741824;

u64 factorize_all(u64 n) {
    u64 res = 0;
    for (u64 i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            res += (i * i == n ? 1 : 2);
        }
    }
    return res;
}

void solve(void) {
    u64 a , b , c;
    std::cin >> a >> b >> c;
    std::map<u64,u64> map;
    u64 res = 0ULL;
    for(u64 i = 1 ; i <= a ; i++) {
        for(u64 j = 1 ; j <= b ; j++) {
            for(u64 k = 1 ; k <= c ; k++) {
                u64 curr = i * j * k;
                res %= mod;
                if(map.find(curr) != map.end()) {
                    res += map[curr];
                } else {
                    u64 val = factorize_all(curr);
                    map[curr] = val;
                    res += val;
                }
                res %= mod;
            }
        }
    }
    res %= mod;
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
