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
    int n;
    std::cin >> n;
    str s;
    std::cin >> s;
    bool hot = false , cold = false;
    int last = 0;
    for(int i = 2 , iter = 0 ; i <= n ; i++ , iter++) {
        if(s[iter]=='0') {
            cold = true;
        }
        if(s[iter]=='1') {
            hot  = true;
        }
        if(hot and cold) {
            if(iter - 1 >= 0 and s[iter - 1] == s[iter]) {
                std::cout << last;
            } else {
                std::cout << i - 1;
                last = i - 1;
            }
        } else if(hot and not cold) {
            std::cout << 1;
            last = 1;
        } else if(not hot and cold) {
            std::cout << 1;
            last = 1;
        }
        std::cout << " ";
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
