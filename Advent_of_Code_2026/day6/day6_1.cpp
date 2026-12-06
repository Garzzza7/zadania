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
    str s;
    std::map<str, std::vector<str>> adj;
    while (std::getline(std::cin, s)) {
        if (not s.empty()) {
            auto sp = split(s, '-');
            auto child = split(sp[1], ',');
            for (const auto &c : child) {
                adj[sp[0]].push_back(c);
                adj[c].push_back(sp[0]);
            }
        }
    }
    str res;
    std::set<int> dists;
    auto bfs = [&](const str &ver) -> void {
        std::queue<str> q;
        std::map<str, char> vis;
        std::map<str, int> dist;
        q.push(ver);
        dist[ver] = 0;
        while (not q.empty()) {
            str curr = q.front();
            q.pop();
            if (vis[curr]) continue;
            vis[curr] = true;
            for (const auto &v : adj[curr]) {
                if (not vis[v]) {
                    dist[v] = dist[curr] + 1;
                    dists.insert(dist[v]);
                    q.push(v);
                }
            }
        }
    };
    st mini = 1 << 30;
    for (const auto &[f, s] : adj) {
        dists.clear();
        bfs(f);
        if (dists.size() < mini) {
            mini = dists.size();
            res = f;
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
