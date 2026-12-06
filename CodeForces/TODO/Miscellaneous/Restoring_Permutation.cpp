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
    std::set<int> set;
    for(int i = 1 ; i <= n + n ; i++) {
        set.insert(i);
    }
    std::vector<int> vec(n + 1);
    for(int i = 1 ; i <= n ; i++) {
        int v;
        std::cin >> v;
        vec[i] = v;
        set.erase(v);
    }
    std::vector<int> res(n + n + 100 , -1);
    for(int i = 1 ; i <= n ; i++) {
        res[2 * i - 1] = vec[i];
        auto f = set.upper_bound(vec[i]);
        if(f == set.end()) {
            std::cout << -1 << "\n";
            return;
        }
        res[2 * i] = *f;
        set.erase(f);
    }
    for(int i = 1 ; i <= n + n ; i++) {
        std::cout << res[i] << " ";
    }
    std::cout << "\n";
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
