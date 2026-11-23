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
    std::vector<str> vec(n);
    std::vector adj(27 , std::vector<int>());
    for(auto &&v : vec) {
        std::cin >> v;
        for(st i = 0 ; i < v.size() ; i++) {
            adj[v[i] - 97].push_back(v[i] - 97);
            for(st j = i + 1 ; j < v.size() ; j++) {
                adj[v[i] - 97].push_back(v[j] - 97);
                adj[v[j] - 97].push_back(v[i] - 97);
            }
        }
    }
    std::vector<char> vis(27 , false);
    int res = 0;
    auto dfs = [&](const auto &self , int ver) -> void {
        vis[ver] = true;
        for(const auto &v : adj[ver]) {
            if(not vis[v]) {
                self(self, v);
            }
        }
    };
    for(int i = 0 ; i < 26 ; i++) {
        if((not vis[i]) and (not adj[i].empty())) {
            // std::cout << char(i + 97) << "\n";
            dfs(dfs , i);
            res++;
        }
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
