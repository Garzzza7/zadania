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
#include <regex>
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

template <typename T = long int, T total_chars = 256, const bool case_insensitive = false>
bool boyer_moore_find(const std::string &s1, const std::string &s2) {
    const T n = s1.size(), m = s2.size();
    std::array<T, total_chars> bad_char{};
    [&](void) -> void {
        for (auto &&v : bad_char) {
            v = -1;
        }
        if constexpr (case_insensitive) {
            for (std::size_t i = 0; i < m; i++) {
                bad_char[std::tolower((s2[i]))] = i;
            }
        } else {
            for (std::size_t i = 0; i < m; i++) {
                bad_char[(s2[i])] = i;
            }
        }
    }();
    T i = 0;
    while (i <= (n - m)) {
        T j = m - 1;
        if constexpr (case_insensitive) {
            while (j >= 0 and std::tolower(s2[j]) == std::tolower(s1[i + j])) {
                j--;
            }
        } else {
            while (j >= 0 and s2[j] == s1[i + j]) {
                j--;
            }
        }
        if (j < 0) {
            return true;
        } else {
            if constexpr (case_insensitive) {
                i += std::max((T) 1, j - bad_char[std::tolower(s1[i + j])]);
            } else {
                i += std::max((T) 1, j - bad_char[s1[i + j]]);
            }
        }
    }
    return false;
}

str dec_to_oct(int n) {
    if (n == 0) { return "0"; }
    int octalNum[100];
    int i = 0;
    while (n > 0) {
        octalNum[i++] = n % 8;
        n /= 8;
    }
    str res;
    for (int j = i - 1; j >= 0; j--) {
        res += std::to_string(octalNum[j]);
    }
    return res;
}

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
    std::getline(std::cin, s);
    s = s + " " + s + " " + s;
    auto slice = [](const str &s, std::size_t l, std::size_t r) -> str {
        str res;
        for (std::size_t i = l; i <= r; i++) {
            res.push_back(s[i]);
        }
        return res;
    };
    auto sp = split(s);
    str res = "0";
    std::set<i64> set;
    auto calc = [&](const str &s) -> void {
        if (boyer_moore_find(s, str("oct"))) {
            auto num1 = std::stoi(res);
            res = dec_to_oct(num1);
        } else if (boyer_moore_find(s, str("bksp"))) {
            if (res.size() == 1) {
                res = "0";
            } else if (res.size() > 1) {
                res.pop_back();
            }
        } else if (boyer_moore_find(s, str("->"))) {
            str s1 = "", s2 = "";
            bool flip = true;
            for (st i = 1; i < s.size() - 1; i++) {
                if (s[i] >= '0' and s[i] <= '9') {
                    if (flip) {
                        s1.push_back(s[i]);
                    } else {
                        s2.push_back(s[i]);
                    }
                } else {
                    flip = false;
                }
            }
            res = std::regex_replace(res, std::regex(s1), s2);
        } else if (boyer_moore_find(s, str("*"))) {
            str tmp = slice(s, 2, s.size() - 2);
            auto num1 = std::stoi(res), num2 = std::stoi(tmp);
            num1 *= num2;
            res = std::to_string(num1);
        } else if (boyer_moore_find(s, str("/"))) {
            str tmp = slice(s, 2, s.size() - 2);
            auto num1 = std::stoi(res), num2 = std::stoi(tmp);
            num1 /= num2;
            res = std::to_string(num1);
        } else {
            str tmp = slice(s, 1, s.size() - 2);
            res += tmp;
        }
    };
    for (std::size_t i = 0; i < (1ULL << sp.size()); i++) {
        std::vector<str> tmp;
        int cnt = 0;
        for (std::size_t j = 0; j < sp.size(); j++) {
            if (i & (1 << j)) {
                tmp.push_back(sp[j]);
                cnt++;
            }
        }
        if (cnt <= 3) {
            res = "0";
            for (const auto &s : tmp) {
                // std::cout << s << " | ";
                calc(s);
            }
            // std::cout << res << "\n";
            set.insert(std::stoi(res));
        }
    }
    u64 tot = 0ULL;
    for (const auto &v : set) {
        tot += v;
    }
    std::cout << tot << "\n";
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
