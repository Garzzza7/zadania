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
    str s, base;
    st need = 0, len = 0;
    std::getline(std::cin, s);
    base = split(s)[1];
    std::getline(std::cin, s);
    need = std::stoi(split(s)[2]);
    std::getline(std::cin, s);
    len = std::stoi(split(s)[2]);
    st i = 0, cnt = 1;
    str tmp = "";
    while (base.size() < need + len) {
        st j = i;
        auto c = cnt;
        while (c--) {
            tmp.push_back(base[j++]);
        }
        std::reverse(all(tmp));
        base += tmp;
        tmp.clear();
        i++;
        cnt++;
    }
    for (st iter = need - 1; iter < need - 1 + len; iter++) {
        std::cout << base[iter];
    }
    std::cout << "\n";
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int _{1};
    // std::cin >> _;
    while (_--) {
        solve();
    }

    return 0;
}
/*

*/
