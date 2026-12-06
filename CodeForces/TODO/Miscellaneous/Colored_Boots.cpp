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
    str s1, s2;
    std::cin >> s1;
    std::cin >> s2;
    std::map<char, std::vector<st>> m1, m2;
    std::multiset<int> set;
    std::vector<std::pair<int, int>> res;
    for (st i = 0; i < n; i++) {
        if (s1[i] != '?') { set.insert(s1[i]); }
        m1[s1[i]].push_back(i);
        m2[s2[i]].push_back(i);
    }
    for (st i = 0; i < n; i++) {
        if (s2[i] == '?') { continue; }
        auto f = set.find(s2[i]);
        if (f != set.end()) {
            res.emplace_back(m1[s2[i]].back(), i);
            set.erase(f);
        }
    }
}

void solve2(void) {
    st n;
    std::cin >> n;
    str s1, s2;
    std::cin >> s1;
    std::cin >> s2;
    std::vector<std::pair<int, int>> res;
    std::multiset<char> set;
    std::set<char> done;
    std::map<char, std::vector<st>> map1, map2;
    int c1 = 0, c2 = 0;
    for (st i = 0; i < n; i++) {
        if (s1[i] != '?') {
            set.insert(s1[i]);
            map1[s1[i]].push_back(i);
        } else {
            c1++;
        }
    }
    int cnt = 0;
    for (st i = 0; i < n; i++) {
        if (s2[i] == '?') {
            c2++;
            continue;
        }
        auto f = set.find(s2[i]);
        if (f != set.end()) {
            res.emplace_back(map1[s2[i]].back(), i);
            set.erase(f);
            cnt++;
        }
    }
    cnt += std::min((int) set.size(), c2);
    cnt += std::min((int) n - c2, c1);
    c1 -= std::min((int) n - c2, c1);
    c2 -= std::min((int) set.size(), c2);
    cnt += std::min(c1, c2);
    std::cout << cnt << "\n";
    std::cout << res.size() << "\n";
    for (const auto &[f, s] : res) {
        std::cout << f + 1 << " " << s + 1 << "\n";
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
