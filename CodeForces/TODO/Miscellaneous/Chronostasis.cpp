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
    std::vector<int> vec(n);
    for(auto &&v : vec) std::cin >> v;
    auto maxi = *std::max_element(all(vec));
    if(maxi <= 0) {
        std::cout << -1 << "\n";
        return;
    }
    std::multiset<int> set;
    auto curr = maxi;
    for(const auto &v : vec) set.insert(v);
    set.erase(maxi);
    std::vector<int> res = {maxi};
    bool git = true;
    while(not set.empty()) {
        auto f = set.lower_bound(-curr);
        if (f == set.end()) {
            git = false; break;
        }
        if(*f + curr > 0) {
            curr = *f + curr;
            res.push_back(curr);
        } else if (*f + curr == 0){
            if(f == set.begin()) {
                git = false; break;
            }
            f = std::prev(f);
            if(*f + curr > 0) {
                curr = *f + curr;
                res.push_back(curr);
            } else {
                git = false; break;
            }
        }
        set.erase(f);
    }
    if(git) {
        for(const auto &v : res) {
            std::cout << v << " ";
        }
        std::cout << "\n";
    } else {
        std::cout << -1 << "\n";
    }
    /*
    std::sort(all(vec));
    std::vector<int> res = {vec.back()};
    bool git = true;
    auto curr = vec.back();
    for(st i = 0 ; i < n - 1 ; i++) {
        if(vec[i] + curr > 0) {
            curr = vec[i] + curr;
            res.push_back(curr);
        } else {
            git = false; break;
        }
    }
    if(git) {
        for(const auto &v : res) {
            std::cout << v << " ";
        }
        std::cout << "\n";
    } else {
        std::cout << -1 << "\n";
    }
    */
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
