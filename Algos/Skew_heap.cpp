#include <iostream>
#include <vector>

template <typename T, typename OP, bool run_destructor>
struct skew_heap_t {
   private:
    struct _node_t {
        T val;
        _node_t *l{nullptr}, *r{nullptr};
        _node_t(T v)
            : val(v) {
        }
    };
    using node = _node_t;
    static constexpr OP _op{};

    node *_merge(node *a, node *b) {
        if (a == nullptr) return b;
        if (b == nullptr) return a;
        if (_op(b->val, a->val)) std::swap(a, b);
        std::swap(a->l, a->r);
        a->l = _merge(b, a->l);
        return a;
    }

   public:
    node *root{nullptr};
    skew_heap_t(void) = default;
    ~skew_heap_t(void) {
        if constexpr (run_destructor) {
            if (root == nullptr) return;
            auto post_order = [&](const auto &self, node *curr) -> void {
                if (curr->l) self(self, curr->l);
                if (curr->r) self(self, curr->r);
                delete curr;
            };
            post_order(post_order, root);
        }
    }

    bool empty(void) {
        return root == nullptr;
    }
    void insert(T v) {
        root = _merge(root, new node(v));
    }
    T top(void) {
        if (root == nullptr) {
            // TODO: throw an error?
            return -2137;
        }
        return root->val;
    }
    void pop(void) {
        if (root == nullptr) return;
        node *tmp = root;
        root = _merge(root->l, root->r);
        delete tmp;
    }
    void merge(skew_heap_t &s) {
        if (s.empty()) return;
        root = _merge(root, s.root);
        s.root = nullptr;
    }
    friend skew_heap_t merge(skew_heap_t &s1, skew_heap_t &s2) {
        skew_heap_t res;
        res.merge(s1);
        res.merge(s2);
        return res;
    }
    std::vector<T> to_vec(void) {
        std::vector<T> res;
        while (not this->empty()) {
            res.push_back(this->top());
            this->pop();
        }
        return res;
    }
};
constexpr auto op = [](const auto &l, const auto &r) -> auto { return l < r; };
using min_skew_heap = skew_heap_t<long long, decltype(op), true>;

int main(void) {
    min_skew_heap sh1, sh2, sh3;
    sh1.insert(10);
    sh1.insert(4);
    sh2.insert(7);
    sh2.insert(2);
    sh3.insert(-123);
    sh3.insert(931286);

    sh1.merge(sh2);

    min_skew_heap sh4 = merge(sh1, sh3);

    while (not sh4.empty()) {
        std::cout << sh4.top() << " ";
        sh4.pop();
    }
    std::cout << "\n";
    return 0;
}
