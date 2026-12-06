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
    i64 n , k;
    std::cin >> n >> k;
    std::vector<i64> vec(n);
    for(auto &&v : vec) std::cin >> v;
    if(k==1) {
        std::cout << *std::min_element(vec) << "\n";
    } else if(k==2) {
        std::vector<int> pref(n + 1) , suff(n + 1);
        for(int i = n - 1; i >= 0 ; i--) {
            suff[i - (n - 1) + 1] = std::min( suff[i - (n - 1) + 1 - 1] , vec[i] );
        }
        int mini = 1<<30;
        for(int i = 1 ; i <= n ; i++) {
            pref[i] = std::min(pref[i-1] , vec[i-1]);
            mini = std::max(pref[i] , suff[n - i]);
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
