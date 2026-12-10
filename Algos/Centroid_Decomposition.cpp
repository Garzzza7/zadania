#include <iostream>
#include <vector>

std::vector<int> dist(const std::vector<std::vector<int>> &adj) {
    std::size_t n = adj.size();
    std::vector<char> vis(n + 1, false);
    std::vector<int> res(n + 1, 0);
    std::vector<int> maxi(n + 1, 0);
    auto dfs = [&](const auto &self, int ver) -> int {
        vis[ver] = true;
        if (adj[ver].size() == 1) { return 1; }
        for (const auto &v : adj[ver]) {
            if (not vis[v]) {
                auto curr = self(self, v) + 1;
                maxi[ver] = std::max(maxi[ver], curr);
                res[ver] += curr;
            }
        }
        return res[ver];
    };
    dfs(dfs, 6);
    return res;
    return maxi;
}

int main(void) {
    std::size_t n = 7;
    std::vector<std::pair<int, int>> edges{{1, 2}, {2, 3}, {1, 4}, {4, 5}, {6, 1}, {7, 6}};
    std::vector adj(n + 1, std::vector<int>());
    for (const auto &[a, b] : edges) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    auto d = dist(adj);
    for (std::size_t i = 1; i <= n; i++) {
        std::cout << i << " " << d[i] << "\n";
    }
    return 0;
}
