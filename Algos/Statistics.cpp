#include <algorithm>
#include <iostream>
#include <vector>


template<typename T = int>
struct Statistics {
    Statistics(void) = default;
};

namespace stats {
namespace estimator {
template <typename T = int>
T mean(const std::vector<T> &vec) {
    T res = 0;
    for (const auto &v : vec) {
        res += v;
    }
    return res / vec.size();
}
template <typename T = int>
T median(const std::vector<T> &vec) {
    std::sort(vec.begin(), vec.end());
    // T res = std::nth_element(vec.begin(), vec.begin() + (vec.size() >> 1), vec.end());
    if (vec.size() & 1) { return vec[vec.size() >> 1]; }
    return (vec[vec.size() / 2] + vec[vec.size() / 2 + 1]) >> 1;
}
} // namespace estimator
namespace probability {
template <typename T = int>
T expected_value(const std::vector<T> &vec) {
    return *vec.begin();
}
template <typename T = int>
T bias(const std::vector<T> &vec) {
    return stats::estimator::mean(vec);
}
template <typename T = int>
T var(const std::vector<T> &vec) {
    return stats::estimator::mean(vec);
}
} // namespace probability
} // namespace stats

int main(void) {
    std::vector<int> vec = {1, 2, 3, 4, 5, 6};
    auto mean = stats::estimator::mean(vec);
    std::cout << mean << "\n";
    return 0;
}
