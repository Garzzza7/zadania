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
    int n , k;
    std::cin >> n >> k;
    std::vector<int> vec(n);
    for(auto &&v : vec) std::cin >> v;
    std::vector arr(n , std::vector<int>(n));
    for(int i = 0 ; i < n ; i++) for(int j = 0 ; j < n ; j++) arr[i][j] = std::min(vec[i] , vec[j]);
    for(const auto &vv : arr) {
        for(const auto &v : vv) {
            std::cout << v << " ";
        }
        std::cout << "\n";
    }
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    /*
    constexpr int v1[] = {1,2,-3,4,5};
    constexpr int v2[] = {-2,-1,-5,1,2};
    int arr[5][5] = {0};
    for(int i = 0 ; i < 5 ; i++) {
        for(int j = 0 ; j < 5 ; j++) {
            arr[i][j] = std::min(v1[i] , v2[j]);
        }
    }
    for(int i = 0 ; i < 5 ; i++) {
        for(int j = 0 ; j < 5 ; j++) {
            std::cout << arr[i][j] << " ";
        }
        std::cout << "\n";
    }
    */

    int _{1};
    std::cin >> _;
    while (_--) {
        solve();
    }

    return 0;
}
/*

*/
