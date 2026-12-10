#include <iostream>

template <typename T = int>
struct skew_heap {
   private:
    struct _node_t {
        T val;
        _node_t *l{nullptr}, *r{nullptr};
        _node_t(T v)
            : val(v) {
        }
    };
    using node = _node_t;

    node *_merge(node *a, node *b) {
        if (a == nullptr) return b;
        if (b == nullptr) return a;
        if (b->val < a->val) std::swap(a, b);
        std::swap(a->l, a->r);
        a->l = _merge(b, a->l);
        return a;
    }

   public:
    node *root{nullptr};
    skew_heap(void) = default;
    ~skew_heap(void) {
        if (root == nullptr) return;
        auto post_order = [&](const auto &self, node *curr) -> void {
            if (curr->l) self(self, curr->l);
            if (curr->r) self(self, curr->r);
            delete curr;
        };
        post_order(post_order, root);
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
    void merge(skew_heap &s) {
        if (s.empty()) return;
        root = _merge(root, s.root);
        s.root = nullptr;
    }
    friend skew_heap merge(skew_heap &s1, skew_heap &s2) {
        skew_heap res;
        res.merge(s1);
        res.merge(s2);
        return res;
    }
};

int main(void) {
    skew_heap sh1, sh2, sh3;
    sh1.insert(10);
    sh1.insert(4);
    sh2.insert(7);
    sh2.insert(2);
    sh3.insert(-123);
    sh3.insert(931286);

    sh1.merge(sh2);

    skew_heap sh4 = merge(sh1, sh3);

    while (not sh4.empty()) {
        std::cout << sh4.top() << " ";
        sh4.pop();
    }
    std::cout << "\n";
    return 0;
}
