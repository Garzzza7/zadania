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

#define LSB(a)     ((a) & -(a))
#define MSB(a)     (63 - __builtin_clzll(a))
#define cntbits(a) (__builtin_popcount(a))
#define on(a, b)   ((a) |= (1 << (b)))
#define off(a, b)  ((a) &= ~(1 << (b)))
#define flip(a, b) ((a) ^= (1 << (b)))

void solve(void) {
    int arr = 0;
    int m = 0;
    std::cin >> m;
    while(m--) {
        int t;
        std::cin >> t;
        if(t == 1) {
            int v;
            std::cin >> v;
            arr+=(1<<v);
            //on(arr,v);
        } else if(t == 2) {
            int v;
            std::cin >> v;
            if((v&arr)==v) std::cout << "YES\n";
            else           std::cout << "NO\n";
        }
    }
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
