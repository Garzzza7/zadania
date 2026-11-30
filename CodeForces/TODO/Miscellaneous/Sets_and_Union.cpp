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

template <typename T = int>
[[nodiscard]] inline bool is_on(T a, T b) noexcept {
    return a & (static_cast<T>(1) << b);
}

std::vector<std::string> split(const std::string &s, const char &sep = ' ') {
    std::vector<std::string> res;
    std::string buff;
    for (const auto &c : s) {
        if (c == sep) {
            if (not buff.empty()) {
                res.push_back(buff);
                buff.clear();
            }
        } else {
            buff.push_back(c);
        }
    }
    if (not buff.empty()) { res.push_back(buff); }
    return res;
}

void solve(void) {
    int n;
    std::cin >> n;
    std::vector<std::set<int>> vec(n);
    str s; std::getline(std::cin , s);
    std::set<int> bad;
    for(st i = 0 ; i < n ; i++)
    {
        std::getline(std::cin , s);
        std::set<int> set;
        auto sp = split(s);
        for(const auto &s : sp)
        {
            bad.insert(std::stoi(s));
            set.insert(std::stoi(s));
        }
        vec[i] = set;
    }
    int res = 0;
    std::set<int> bst;
    for(int i = 0 ; i <= ( 1 << ( n ) ) ; i++) 
    {
        std::set<int> set;
        for(int j = 0 ; j < n ; j++) 
        {
            if(is_on( i , j )) 
            {
                for(const auto &v : vec[j]) 
                {
                    set.insert(v);
                }
            }
        }
        if(sz(set) > res and set != bad)
        {
            res = sz(set);
            bst = std::move(set);
        }
    }
    for(const auto &v : bst) 
    {
        std::cout << v << " ";
    }
    std::cout << "\n";
    for(const auto &v : bad) 
    {
        std::cout << v << " ";
    }
    std::cout << "\n";
    std::cout << res << "\n";
}

int main(void) 
{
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
