#include <iostream>
#include <vector>

// https://codeforces.com/contest/1722/problem/E

template <typename T, typename OP, typename REV_OP, T NEUTRAL>
struct IE2D_t {
    using vec2 = std::vector<std::vector<T>>;

   private:
    vec2 _pref;
    static constexpr OP _op{};
    static constexpr REV_OP _rev_op{};

   public:
    IE2D_t(const vec2 &vec) {
        std::size_t n = vec.size(), m = vec[0].size();
        _pref = std::vector(n + 2, std::vector<T>(m + 2, NEUTRAL));
        for (std::size_t i = 1; i <= n; i++) {
            for (std::size_t j = 1; j <= m; j++) {
                _pref[i][j] = _op(_pref[i][j], vec[i - 1][j - 1]);
                _pref[i][j] = _op(_pref[i][j], _pref[i - 1][j]);
                _pref[i][j] = _op(_pref[i][j], _pref[i][j - 1]);
                _pref[i][j] = _rev_op(_pref[i][j], _pref[i - 1][j - 1]);
            }
        }
    }
    T query(std::size_t x1, std::size_t y1, std::size_t x2, std::size_t y2) {
        return _op(_rev_op(_rev_op(_pref[x2][y2], _pref[x1 - 1][y2]), _pref[x2][y1 - 1]),
                   _pref[x1 - 1][y1 - 1]);
    }
};
constexpr auto op = [](const auto &l, const auto &r) -> auto { return l + r; };
constexpr auto rev_op = [](const auto &l, const auto &r) -> auto { return l - r; };
using IE2D = IE2D_t<long long, decltype(op), decltype(rev_op), 0LL>;

int main(void) {
    int n, m;
    std::cin >> n >> m;
    std::vector vec(n, std::vector<long long>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cin >> vec[i][j];
        }
    }
    IE2D ei(vec);

    int q;
    std::cin >> q;
    while (q--) {
        int x1, y1, x2, y2;
        std::cin >> x1 >> y1 >> x2 >> y2;
        std::cout << ei.query(x1, y1, x2, y2) << "\n";
    }

    return 0;
}
