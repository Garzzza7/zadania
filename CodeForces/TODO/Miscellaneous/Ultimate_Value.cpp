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
    std::vector<i64> pos , neg , res;
    i64 tot = 0;
    for(st i = 0 ; i < n ; i++) {
        i64 v;
        std::cin >> v;
        if(i&1) {
            neg.push_back(-v);
            tot+=-v;
        } else {
            pos.push_back(v);
            tot+=v;
        }
    }
    res.push_back(tot);
    std::sort(all(pos));
    std::sort(all(neg));
    {
        // even even
        auto tmp = tot;
        tmp += std::abs(pos.back() - pos[0]);
        res.push_back(tmp);
    }
    {
        // odd even
        auto tmp = tot;
        res.push_back(tmp);
        tmp += std::abs(pos.back() - neg[0]);
        tmp -= pos.back();
        tmp += neg[0];
    }
    {
        // odd odd
        auto tmp = tot;
        tmp += std::abs(neg.back() - neg[0]);
        res.push_back(tmp);
    }

    std::sort(all(res) , std::greater<>());
    std::cout << res[0] <<"\n";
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
