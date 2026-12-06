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

using str = std::string;
using i64 = long long;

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
        if (not s.empty() and s.back() == '\r') s.pop_back();
        if (not s.empty()) {
            auto sp = split(s, '-');
            auto child = split(sp[1], ',');
            for (const auto &c : child) {
                adj[sp[0]].push_back(c);
                adj[c].push_back(sp[0]);
            }
        }
    }

    auto bfs = [&](const str &ver) -> std::map<str, int> {
        std::map<str, int> dist;
        std::queue<str> q;
        std::map<str, char> vis;
        q.push(ver);
        vis[ver] = true;
        dist[ver] = 0;
        while (not q.empty()) {
            str curr = q.front();
            q.pop();
            for (const auto &v : adj[curr]) {
                if (not vis[v]) {
                    vis[v] = true;
                    dist[v] = dist[curr] + 1;
                    q.push(v);
                }
            }
        }
        return dist;
    };

    std::vector<str> corn;
    for (const auto &[f, s] : adj) {
        if (s.size() == 2) corn.push_back(f);
    }

    str c0 = corn[0];
    auto dA = bfs(c0);

    str c1;
    for (const auto &c : corn) {
        if (c != c0 and (c1.empty() or dA[c] < dA[c1])) { c1 = c; }
    }
    auto dB = bfs(c1);
    int W_minus_1 = dA[c1];

    auto cord = [&](const str &s) -> std::pair<int, int> {
        int gy = (dA[s] + dB[s] - W_minus_1) / 2;
        int gx = dA[s] - gy;
        return {gx, gy};
    };

    auto g1 = cord("1");
    auto g2 = cord("2");
    auto g3 = cord("3");
    auto gt = cord("2026");

    std::pair<int, int> p1 = {47, 30};
    std::pair<int, int> p2 = {29, 59};
    std::pair<int, int> p3 = {56, 35};

    auto transform = [](std::pair<int, int> d, int id) -> std::pair<int, int> {
        int x = (id & 1) ? -d.first : d.first;
        int y = (id & 2) ? -d.second : d.second;
        if (id & 4) std::swap(x, y);
        return {x, y};
    };

    std::pair<int, int> d12 = {g2.first - g1.first, g2.second - g1.second};
    std::pair<int, int> d13 = {g3.first - g1.first, g3.second - g1.second};
    std::pair<int, int> d1t = {gt.first - g1.first, gt.second - g1.second};

    for (int id = 0; id < 8; id++) {
        auto t12 = transform(d12, id);
        auto t13 = transform(d13, id);
        if (p1.first + t12.first == p2.first and p1.second + t12.second == p2.second and
            p1.first + t13.first == p3.first and p1.second + t13.second == p3.second) {
            auto t1t = transform(d1t, id);
            std::cout << (p1.first + t1t.first) << "," << (p1.second + t1t.second) << "\n";
            return;
        }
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
