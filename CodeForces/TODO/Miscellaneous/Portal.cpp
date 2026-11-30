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
    int n , x , y;
    std::cin >> n >> x >> y;
    std::vector<int> vec(n);
    for(auto &&v : vec) std::cin >> v;
    std::vector<int> l , r;
    x-- , y--;
    for(st i = 0 ; i < n ; i++) {
        if(i <= x or i > y) r.push_back(vec[i]);
        else                l.push_back(vec[i]);
    }
    int mini = INT32_MAX;
    st id = 0;
    for(st i = 0 ; i < l.size() ; i++) {
        if(mini > l[i]) {
            mini = l[i];
            id = i;
        }
    }
    auto print = [](const std::vector<int> &vec) -> void {
        for(const auto &v : vec) std::cout << v << " ";
    };
    {
        std::vector<int> tmp;
        for(st i = id ; i < l.size() ; i++) {
            tmp.push_back(l[i]);
        }
        for(st i = 0 ; i < id ; i++) {
            tmp.push_back(l[i]);
        }
        l = std::move(tmp);
    }
    if(l.empty()) {
        print(r);
    } else if (r.empty()) {
        print(l);
    } else {
        if(mini < r[0]) {
            print(l);
            print(r);
        } else {
            print(r);
            print(l);
        }
    }
    std::cout << "\n";
    // for(const auto &v : l) std::cout << v << " ";
    // std::cout << "\n";
    // for(const auto &v : mid) std::cout << v << " ";
    // std::cout << "\n";
    // for(const auto &v : r) std::cout << v << " ";
    // std::cout << "\n";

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
I know it is wrong , just want to come back to it cuz my logic is right by implementation is lacking.
*/
