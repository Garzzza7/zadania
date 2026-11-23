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
    std::vector<std::pair<i64,i64>> vec;
    for(st i = 0 ; i < n ; i++) {
        i64 a , b;
        std::cin >> a >> b;
        vec.push_back({a,1});
        vec.push_back({b+1,-1});
    }
    std::sort(all(vec));
    bool git = true;
    int cnt = 0;
    for(const auto &v : vec) {
        cnt+=v.second;
        if(cnt>=3) {git = false;break;}
    }

    if(git) std::cout << "YES\n";
    else    std::cout << "NO\n";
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
