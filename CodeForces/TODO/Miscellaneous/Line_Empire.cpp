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
    st n; i64 a , b;
    std::cin >> n >> a >> b;
    std::vector<i64> vec(n);
    for(auto &&v : vec) std::cin >> v;
    auto cost = [](i64 a , i64 b) -> i64 {
        return std::abs(a - b);
    };
    i64 curr = 0 , res = 0;
    for(st i = 0 ; i < n ; i++) {
        const auto &v = vec[i];
        res += b * cost(v , curr);
        std::cout << b * cost(v , curr) << "\n";
        if(i + 1 < n and a * cost(v , curr) + b * cost(v , vec[i+1]) <= b * cost(curr , vec[i+1])) {
            //res += a * cost(v , curr);
            //std::cout << a * cost(v , curr) << "\n";
            res += a * cost(v , curr) + b * cost(v , vec[i+1]);
            curr = vec[i+1];
        }
    }
    std::cout << res << "\n";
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
