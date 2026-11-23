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

template <typename T = int>
std::vector<T> factorize_all(T n) {
    std::vector<T> res;
    for (T i = 2; i * i <= n; i++) {
        if (n % i == 0) { res.push_back(i); }
    }
    res.push_back(n);
    return res;
}

void solve(void) {
    int l , r;
    i64 m;
    std::cin >> l >> r >> m;
    auto fac = factorize_all<u64>(m);
    std::sort(all(fac));
    auto res = std::upper_bound(all(fac) , l - 1);
    i64 a{0} , b{l} , c{l};
    if(res != fac.end()) {
        auto tmp = *res;
        auto need = m % tmp;
        //std::cout << res << " " << l << " " << l + need << "\n";
        a = tmp , b = l , c = l + need;
    } else {
        //std::cout << 0 << " " << r << " " << r - m << "\n";
        a = 0 , b = r , c = r - m;
    }
    std::cout << a << " " << b << " " << c << "\n";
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
