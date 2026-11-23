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
    st n;
    std::cin >> n;
    std::vector<i64> vec(n) , even , odd;
    for(auto &&v : vec) std::cin >> v;
    if(n==1) {
        std::cout << vec[0] << "\n";
        return;
    }
    for(st i = 0 ; i < n ; i++) {
        if(i&1) {
            odd.push_back(vec[i]);
        } else {
            even.push_back(vec[i]);
        }
    }
    std::sort(all(odd),std::greater<>());
    std::sort(all(even),std::greater<>());
    i64 res1 = odd[0] , res2 = even[0];
    for(st i = 1 ; i < sz(odd) ; i++) {
        if(res1 + odd[i] > res1) {
            res1 += odd[i];
        } else {
            break;
        }
    }
    for(st i = 1 ; i < sz(even) ; i++) {
        if(res2 + even[i] > res2) {
            res2 += even[i];
        } else {
            break;
        }
    }
    std::cout << std::max(res1 , res2) << "\n";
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
