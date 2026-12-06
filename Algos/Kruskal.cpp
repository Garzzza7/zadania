#include <algorithm>
#include <iostream>
#include <map>
#include <vector>

// tested on: https://judge.yosupo.jp/problem/minimum_spanning_tree

template <typename T = int>
struct kruscal {
    using edge = std::tuple<int, int, T>;

   private:
    std::vector<edge> _edges;
    std::vector<int> _par, _r;
    inline int _find(int v) {
        if (v == _par[v]) return v;
        return _par[v] = _find(_par[v]);
    }
    void _unite(int a, int b) {
        a = _find(a), b = _find(b);
        if (a != b) {
            if (_r[a] < _r[b]) std::swap(a, b);
            _par[b] = a;
            _r[a] += _r[a] == _r[b];
        }
    }

   public:
    kruscal(int n)
        : _par(n),
          _r(n, 0) {
    }
    void add_edge(int u, int v, const T &w) {
        _edges.push_back({u, v, w});
    }
    std::vector<edge> calc_mst(void) {
        for (int i = 0; i < _par.size(); i++) {
            _par[i] = i;
            _r[i] = 0;
        }
        std::vector<edge> mst;
        std::sort(_edges.begin(), _edges.end(),
                  [](const edge &l, const edge &r) { return std::get<2>(l) < std::get<2>(r); });
        for (const auto &[u, v, w] : _edges) {
            if (_find(u) != _find(v)) {
                mst.push_back({u, v, w});
                _unite(u, v);
            }
        }
        return mst;
    }
};

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int n, m;
    std::cin >> n >> m;

    kruscal<long long> krus(n);
    std::map<std::tuple<int, int, long long>, std::size_t> map;
    std::size_t i = 0;
    while (m--) {
        int u, v;
        long long w;
        std::cin >> u >> v >> w;
        krus.add_edge(u, v, w);
        map[{u, v, w}] = i++;
    }

    auto mst = krus.calc_mst();
    unsigned long long tot = 0ULL;

    std::vector<int> res;
    for (const auto &[u, v, w] : mst) {
        tot += w;
        res.push_back(map[{u, v, w}]);
    }
    std::cout << tot << "\n";
    for (const auto &v : res) {
        std::cout << v << " ";
    }
    std::cout << "\n";
    return 0;
}
