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
T mex(const std::vector<T> &vec) {
    std::vector<char> f(vec.size() + 1, false);
    for (const auto &i : vec) {
        if (i <= (int) (vec.size())) { f[i] = true; }
    }
    T res{0};
    while (f[res]) {
        res++;
    }
    return res;
}

void solve(void) {
    int cnt = 0;
    st n;
    std::cin >> n;
    std::vector<int> vec(n);
    for(auto &&v : vec) {
        std::cin >> v;
        if(v==0) cnt++;
    }
    if(cnt == 0) {
        std::cout << 1 << "\n";
        std::cout << 1 << " " << n << "\n";
    } else if (cnt == 1) { 

    } else {
        std::vector<st> tmp;
        for(st i = 0 ; i < n ; i++) {
            if(vec[i] == 0) {
                tmp.push_back(i);
            }
        }
    }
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
