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
    str s;
    std::cin >> s;
    const str base = "roygbvroygbv";
    std::map<char, st> map = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};
    {
        std::map<char, int> cnt;
        for (const auto &c : s) {
            cnt[c]++;
        }
        str tmp = "";
        char last = 'r';
        while (not cnt.empty()) {
            char bst = last;
            u64 maxi = 0ULL;
            for (const auto &[c, _] : cnt) {
                u64 cnt = 0;
                for (st j = map[last] + 1; j < base.size(); j++) {
                    cnt++;
                    if (base[j] == c) { break; }
                }
                if (cnt > maxi) {
                    maxi = cnt;
                    bst = c;
                }
            }
            last = bst;
            tmp += str(cnt[last], last);
            cnt.erase(last);
        }
        s = std::move(tmp);
    }
    const st n = s.size();
    u64 res = 0ULL;
    char last = 'r';
    for (st i = 0; i < n; i++) {
        u64 cnt = 0ULL;
        for (st j = map[last] + 1; j < base.size(); j++) {
            cnt++;
            if (base[j] == s[i]) { break; }
        }
        res += cnt;
        last = s[i];
    }
    std::cout << res << "\n";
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
