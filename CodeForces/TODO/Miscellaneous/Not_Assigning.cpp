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
    std::vector adj(n + 1 , std::vector<int>());
    bool git = true;
    std::map<std::pair<int,int> , int> map;
    std::vector<std::pair<int,int>> vec;
    for(int i = 0 ; i < n - 1 ; i++) {
        int a , b;
        std::cin >> a >> b;
        vec.push_back({a,b});
        adj[a].push_back(b);
        adj[b].push_back(a);
        if(sz(adj[a]) >= 3 or sz(adj[b]) >= 3) git = false;
    }
    if(not git) {
        std::cout << -1 << "\n";
        return;
    }
    std::vector<char> vis(n + 1 , false);
    int root = 0;
    for(int i = 1 ; i <= n ; i++) {
        if(sz(adj[i]) == 1) {
            root = i;
            break;
        }
    }
    auto dfs = [&](const auto &self , int ver , bool flip) -> void {
        vis[ver] = true;
        for(const auto &v : adj[ver]) {
            if(not vis[v]) {
                if(flip) {
                    map[{ver , v}] = 2;
                    map[{v , ver}] = 2;
                } else {
                    map[{ver , v}] = 5;
                    map[{v , ver}] = 5;
                }
                self(self , v , flip ^ 1);
            }
        }
    };
    dfs(dfs , root , 0);
    for(const auto &v : vec) {
        std::cout << map[v] << " ";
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
